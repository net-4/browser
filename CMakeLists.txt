cmake_minimum_required(VERSION 3.16)

project(net4browser LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

enable_testing()

add_subdirectory(tests)

add_library(net4browser STATIC
  header/header.hpp

  header/markdown-engine/nodes.hpp src/markdown-engine/nodes.cpp

  header/browser.hpp src/browser.cpp)

target_include_directories(net4browser PUBLIC ${CMAKE_SOURCE_DIR})
