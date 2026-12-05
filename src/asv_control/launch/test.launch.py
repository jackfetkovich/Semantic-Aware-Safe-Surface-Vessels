from typing import List

from launch import LaunchDescription
from launch.actions import DeclareLaunchArgument, ExecuteProcess, IncludeLaunchDescription
from launch.substitutions import LaunchConfiguration, PathJoinSubstitution
from launch_ros.actions import Node
from launch_ros.parameter_descriptions import ParameterValue
from launch_ros.substitutions import FindPackageShare


def generate_launch_description():
    return LaunchDescription([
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
        ExecuteProcess(
            cmd=[['ros2 run ros_gz_bridge parameter_bridge "/model/wamv/odometry@nav_msgs/msg/Odometry[gz.msgs.Odometry"']],
            shell=True
        ),
        Node(
            package='asv_control',
            executable='state_estimator',
        ),
    ])
