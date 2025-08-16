cmake_minimum_required(VERSION 4.1.0)
project(CelsiusConverter)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_FLAGS "${CMAKE_CXX_FLAGS} -Wall -Wextra -Werror -O2")

add_executable(converter main.cpp)
