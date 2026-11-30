# cllayerinfo - Utility that lists the OpenCL layers enabled in the ICD loader

This is a `build2` package for the `cllayerinfo` executable from
[`OpenCL-ICD-Loader`](https://github.com/KhronosGroup/OpenCL-ICD-Loader).
It initializes the OpenCL ICD loader's layer support and prints the name and
API version of every layer that would be loaded, as configured through the
`OPENCL_LAYERS` environment variable.


## Usage

To start using `cllayerinfo` in your project, add the following build-time
`depends` value to your `manifest`, adjusting the version constraint as
appropriate:

```
depends: * cllayerinfo >= 2026.5.29
```

Then import the executable in your `buildfile`:

```
import! cllayerinfo = cllayerinfo%exe{cllayerinfo}
```


## Importable targets

This package provides the following importable targets:

```
exe{cllayerinfo}
```

The layer information utility, built from the loader sources.


## Configuration variables

This package has no configuration variables.
