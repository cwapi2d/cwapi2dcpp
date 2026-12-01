# Cadwork 2D C++ Interface

This is the Cadwork 2D CwAPI2D plugin architecture in C++.

The headers declare the plugin entry point and the interfaces cadwork 2d hands to a plugin: a controller factory,
an element controller (nodes, lines, circles, arcs, texts) and a utility controller (messages, progress bar).

## Installation

The library is header-only. With CMake:

```cmake
find_package(CwAPI2D CONFIG REQUIRED)
target_link_libraries(main PRIVATE CwAPI2D::CwAPI2D)
```
