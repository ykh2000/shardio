
# Network Engine

A high-performance C++20 network server built
to explore Linux networking and concurrency.

## Planned Features

- Thread-per-core architecture
- Edge-triggered epoll
- io_uring backend
- Lock-free SPSC queues
- RESP protocol support
- Performance benchmarking

## Status

In development.

## Build

Requires CMake 3.20+ and a C++20 compiler.

```bash
cmake -S . -B build
cmake --build build
./build/network_engine
```

Linux will be required for the networking backends.
