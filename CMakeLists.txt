
cmake_minimum_required(VERSION 3.20)

project(FxEngine LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(SDL3 REQUIRED CONFIG)

add_executable(FxEngine main.cpp engine/FX_wind.h engine/FX_wind.cpp)

target_link_libraries(FxEngine PRIVATE SDL3::SDL3)
