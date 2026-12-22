cmake_minimum_required(VERSION 3.21)

project(net4browser LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

enable_testing()

find_package(Qt6 REQUIRED COMPONENTS Core Gui Widgets)

qt_standard_project_setup()

add_library(net4browser STATIC
  header/header.hpp

  header/markdown-engine/nodes.hpp src/markdown-engine/nodes.cpp
  header/markdown-engine/link.hpp src/markdown-engine/link.cpp

  header/ui-engine/window.hpp src/ui-engine/window.cpp
  header/ui-engine/text_widget.hpp src/ui-engine/text_widget.cpp
  header/ui-engine/qt_imports.hpp
  header/ui-engine/browser_layout.hpp src/ui-engine/browser_layout.cpp

  header/browser.hpp src/browser.cpp)

target_link_libraries(net4browser
  PUBLIC
    Qt6::Core
    Qt6::Gui
    Qt6::Widgets
)

target_include_directories(net4browser PUBLIC ${CMAKE_SOURCE_DIR})

add_subdirectory(tests)
