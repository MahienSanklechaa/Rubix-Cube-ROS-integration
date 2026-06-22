from setuptools import find_packages
from setuptools import setup

setup(
    name='rubiks_ros',
    version='0.0.0',
    packages=find_packages(
        include=('rubiks_ros', 'rubiks_ros.*')),
)
