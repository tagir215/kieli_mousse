cmake_minimum_required(VERSION 3.31.4)
project(language_smoothie VERSION 1 LANGUAGES CXX)
project(kieli_mousse VERSION 1 LANGUAGES CXX)
set(CMAKE_BUILD_TYPE Debug)
set(CMAKE_CXX_STANDARD 17)


add_executable(language_smoothie language_smoothie.cpp)

add_executable(kieli_mousse kieli_mousse.cpp)
