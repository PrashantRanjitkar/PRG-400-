# setup.py — build script for the C extension
from setuptools import setup, Extension


module = Extension('squaremodule', sources = ['squaremodule.c'])


setup(
name='squaremodule',
version='1.0',
description='C extension that computes square of a number',
ext_modules=[module]
)