from typing import List
from datetime import datetime
import os

from launch import LaunchDescription
from launch.actions import DeclareLaunchArgument, ExecuteProcess, IncludeLaunchDescription
from launch.substitutions import LaunchConfiguration, PathJoinSubstitution
from launch_ros.actions import Node
from launch_ros.parameter_descriptions import ParameterValue
from launch_ros.substitutions import FindPackageShare



def generate_launch_description():
    run_name = LaunchConfiguration('run_name')
    timestamp = datetime.now().strftime("%Y-%m-%d_%H-%M-%S")

    bag_dir = os.path.expanduser("~/experimentrosbags")
    os.makedirs(bag_dir, exist_ok=True)

    
    return LaunchDescription([
        DeclareLaunchArgument(
            'run_name',
            default_value='default',
            description='Experiment name to append to the bagfile'
        ),
        ExecuteProcess(
            cmd=[
            'ros2', 'bag', 'record',
            '-o',[
                bag_dir + '/experiment_',
                run_name,
                '_' + timestamp
            ],
            '/model/wamv/odometry',
            '/control/tau',
            '/control/tau_safe',
            '/vlm/response',
            '/mission/duration',
            '/state/worldrelative',
            '/wamv/thrusters/left/pos',
            '/wamv/thrusters/left/thrust',
            '/wamv/thrusters/right/pos',
            '/wamv/thrusters/right/thrust',
            '/debug/true_thrust'
            ],
            output='screen'
        ),
        DeclareLaunchArgument(
            'waypoints',
            description='Ordered world-frame x/y pairs, e.g. [10.0, 5.0, 20.0, -3.0]',
        ),
        DeclareLaunchArgument(
            'tolerance',
            default_value='1.0',
            description='Distance in meters at which to advance to the next waypoint',
        ),
        Node(
            package='asv_control',
            executable='waypoint_manager',
            parameters=[{
                'waypoints': ParameterValue(LaunchConfiguration('waypoints'), value_type=List[float]),
                'tolerance': ParameterValue(LaunchConfiguration('tolerance'), value_type=float),
            }],
        ),
        Node(
           package='asv_control',
           executable='thrust_allocator',
       )
    ])
