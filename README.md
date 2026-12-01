# Cadwork 2D C++ Interface

[![Issues](https://img.shields.io/github/issues/cwapi2d/cwapi2dcpp)](https://github.com/cwapi2d/cwapi2dcpp/issues)
[![Pulls](https://img.shields.io/github/issues-pr/cwapi2d/cwapi2dcpp)](https://github.com/cwapi2d/cwapi2dcpp/pulls)
[![GitHub](https://img.shields.io/github/license/cwapi2d/cwapi2dcpp)](https://choosealicense.com/licenses/mit/)
[![Docs](https://img.shields.io/badge/docs-github.io-blue)](https://cwapi2d.github.io/cwapi2dcpp/)
[![OpenSSF Scorecard](https://api.scorecard.dev/projects/github.com/cwapi2d/cwapi2dcpp/badge)](https://scorecard.dev/viewer/?uri=github.com/cwapi2d/cwapi2dcpp)

This is the Cadwork 2D CwAPI2D plugin architecture in C++.

The headers declare the plugin entry point and the interfaces cadwork 2d hands to a plugin: a controller factory,
an element controller (nodes, lines, circles, arcs, texts) and a utility controller (messages, progress bar).

## Documentation

https://cwapi2d.github.io/cwapi2dcpp/

## Installation

The library is header-only. With CMake:

```cmake
find_package(CwAPI2D CONFIG REQUIRED)
target_link_libraries(main PRIVATE CwAPI2D::CwAPI2D)
```

## Contributing

Contributions are always welcome!

## Roadmap

- Guides
- Examples
- API Documentation

## Authors

- [@jspaquet](https://github.com/jspaquet)

## License

[MIT](https://choosealicense.com/licenses/mit/)
