
import os
from launch import LaunchDescription
from launch.actions import IncludeLaunchDescription, SetEnvironmentVariable
from launch.substitutions import PathJoinSubstitution
from launch_ros.actions import Node
from launch_ros.substitutions import FindPackageShare



def generate_launch_description():
    model_path = os.path.expanduser(
        '~/bard/vlm-cbf/src/custom_world/models'
    )

    existing_path = os.environ.get('GZ_SIM_RESOURCE_PATH', '')

    resource_path = (
        model_path + os.pathsep + existing_path
        if existing_path else model_path
    )

    return LaunchDescription([
        SetEnvironmentVariable(
            name='GZ_SIM_RESOURCE_PATH',
            value=resource_path
        ),
        IncludeLaunchDescription(
            PathJoinSubstitution([
                FindPackageShare('vrx_gz'),
                'launch',
                'competition.launch.py'
            ]),
            launch_arguments={
                'urdf': '/home/jfetko/bard/vlm-cbf/src/odo_boat/wamv_with_odo.urdf',
                'world': '/home/jfetko/bard/vlm-cbf/src/custom_world/my_world.sdf',
            }.items()
        ),
        Node(
            package='ros_gz_bridge',
            executable='parameter_bridge',
            name='odometry_bridge',
            arguments=[
                '/model/wamv/odometry@nav_msgs/msg/Odometry[gz.msgs.Odometry'
            ],
            output='screen'
        ),
        Node(
            package='asv_control',
            executable='state_estimator',
            output='screen'
        ),
        Node(
            package='asv_control',
            executable='pid_controller',
        ),
        Node(
            package='asv_control',
            executable='safe_controller',
        ),
        Node(
            package='asv_control',
            executable='gemma_vision_node'
        )
    ])
