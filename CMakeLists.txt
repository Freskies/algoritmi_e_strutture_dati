cmake_minimum_required(VERSION 4.3)
project(uni)

set(CMAKE_CXX_STANDARD 26)

add_executable(minmax
        minmax/main.cpp
        minmax/statistics.cpp
)

add_executable(linear_search
        linear_search/main.cpp
        linear_search/linear_search.cpp
)

add_executable(binary_search
        binary_search/main.cpp
        binary_search/binary_search.cpp
)
