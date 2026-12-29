
cmake_minimum_required(VERSION 3.20)

project(shardio LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

find_package(Threads REQUIRED)

add_executable(shardio
        src/main.cpp
)

target_link_libraries(shardio
        PRIVATE Threads::Threads
)
