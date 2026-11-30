cmake_minimum_required(VERSION 4.3)
project(uni)

set(CMAKE_CXX_STANDARD 26)

add_executable(minmax_multifile
        minmax_multifile/main.cpp
        minmax_multifile/statistiche.cpp
)
