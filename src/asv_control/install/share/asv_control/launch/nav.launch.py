from typing import List

from launch import LaunchDescription
from launch.actions import DeclareLaunchArgument, ExecuteProcess, IncludeLaunchDescription
from launch.substitutions import LaunchConfiguration, PathJoinSubstitution
from launch_ros.actions import Node
from launch_ros.parameter_descriptions import ParameterValue
from launch_ros.substitutions import FindPackageShare


def generate_launch_description():
    return LaunchDescription([
        DeclareLaunchArgument(
            'waypoints',
            description='Ordered world-frame x/y pairs, e.g. [10.0, 5.0, 20.0, -3.0]',
        ),
        DeclareLaunchArgument(
            'tolerance',
            default_value='1.0',
            description='Distance in meters at which to advance to the next waypoint',
        ),
        #Node(
       #     package='asv_control',
       #     executable='thrust_allocator',
       # ),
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
            executable='waypoint_manager',
            parameters=[{
                'waypoints': ParameterValue(LaunchConfiguration('waypoints'), value_type=List[float]),
                'tolerance': ParameterValue(LaunchConfiguration('tolerance'), value_type=float),
            }],
        ),
    ])
