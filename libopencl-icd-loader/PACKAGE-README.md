# libopencl-icd-loader - OpenCL<sup>TM</sup> ICD Loader

This is a `build2` package for the [`<UPSTREAM-NAME>`](https://<UPSTREAM-URL>)
C library. It provides <SUMMARY-OF-FUNCTIONALITY>.


## Usage

To start using `libopencl-icd-loader` in your project, add the following `depends`
value to your `manifest`, adjusting the version constraint as appropriate:

```
depends: libopencl-icd-loader ^<VERSION>
```

Then import the library in your `buildfile`:

```
import libs = libopencl-icd-loader%lib{<TARGET>}
```


## Importable targets

This package provides the following importable targets:

```
lib{<TARGET>}
```

<DESCRIPTION-OF-IMPORTABLE-TARGETS>


## Configuration variables

This package provides the following configuration variables:

```
[bool] config.libopencl_icd_loader.<VARIABLE> ?= false
```

<DESCRIPTION-OF-CONFIG-VARIABLES>
