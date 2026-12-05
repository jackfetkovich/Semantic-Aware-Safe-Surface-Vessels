from setuptools import find_packages
from setuptools import setup

setup(
    name='asv_control',
    version='0.0.0',
    packages=find_packages(
        include=('asv_control', 'asv_control.*')),
)
