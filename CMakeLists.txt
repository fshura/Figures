cmake_minimum_required(VERSION 3.10)
project(Figures)

set(CMAKE_CXX_STANDARD 11)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(figures main.cpp Figures/figures.cpp)

target_include_directories(figures PRIVATE .)
