cmake_minimum_required(VERSION 3.16)

project(browser LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

enable_testing()

add_library(browser STATIC
  header/header.hpp
  header/browser.hpp src/browser.cpp)

target_include_directories(browser PUBLIC ${CMAKE_SOURCE_DIR})
