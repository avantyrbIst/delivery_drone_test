from setuptools import find_packages
from setuptools import setup

setup(
    name='delivery_action',
    version='0.0.0',
    packages=find_packages(
        include=('delivery_action', 'delivery_action.*')),
)
