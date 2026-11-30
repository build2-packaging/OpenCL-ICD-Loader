# OpenCL-ICD-Loader - The OpenCL ICD loader

This is a `build2` package repository for
[`OpenCL-ICD-Loader`](https://github.com/KhronosGroup/OpenCL-ICD-Loader),
the Khronos official OpenCL Installable Client Driver (ICD) loader and its
`cllayerinfo` utility.

This file contains setup instructions and other details that are more
appropriate for development rather than consumption. If you want to use
`libopencl-icd-loader` or `cllayerinfo` in your `build2`-based project, then
instead see the accompanying
[`libopencl-icd-loader/PACKAGE-README.md`](libopencl-icd-loader/PACKAGE-README.md)
and [`cllayerinfo/PACKAGE-README.md`](cllayerinfo/PACKAGE-README.md) files.

The development setup for `OpenCL-ICD-Loader` uses the standard `bdep`-based workflow.
For example:

```
git clone --recursive https://github.com/build2-packaging/OpenCL-ICD-Loader.git
cd OpenCL-ICD-Loader

bdep init -C @gcc cc config.c=gcc
bdep update
bdep test
```
