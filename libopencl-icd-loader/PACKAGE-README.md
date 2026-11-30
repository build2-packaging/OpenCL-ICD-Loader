# libopencl-icd-loader - The OpenCL ICD loader

This is a `build2` package for the
[`OpenCL-ICD-Loader`](https://github.com/KhronosGroup/OpenCL-ICD-Loader)
C library. It provides the Khronos official OpenCL Installable Client Driver
(ICD) loader, which lets applications link against a vendor-neutral
`libOpenCL` rather than a specific OpenCL implementation. The loader exports
the OpenCL API entry points, enumerates the installed OpenCL implementations,
and forwards API calls to the correct one. It does not contain an OpenCL
implementation itself: a vendor ICD supporting the `cl_khr_icd` extension is
still needed to find an actual device.


## Usage

To start using `libopencl-icd-loader` in your project, add the following
`depends` value to your `manifest`, adjusting the version constraint as
appropriate:

```
depends: libopencl-icd-loader >= 2026.5.29
```

The package version is the upstream release date written as `YYYY.M.D`.

Then import the library in your `buildfile`:

```
import libs = libopencl-icd-loader%lib{OpenCL}
```


## Importable targets

This package provides the following importable targets:

```
lib{OpenCL}
```

The OpenCL ICD loader library. Its interface dependency on
[`libopencl-headers`](https://github.com/build2-packaging/OpenCL-Headers)
provides the `CL/` headers. The shared library has upstream's fixed name
(`libOpenCL.so.1`, `libOpenCL.1.dylib`, `OpenCL.dll`).


## Configuration variables

This package has no configuration variables.
