cmake_minimum_required(VERSION 3.31.7)

project(qt-console-template)

set(CMAKE_AUTOMOC ON)
set(CMAKE_AUTORCC ON)
set(CMAKE_AUTOUIC ON)

find_package(Qt6 COMPONENTS Core REQUIRED)

add_executable(qt-console-template
  main.cpp
)

target_link_libraries(qt-console-template PRIVATE Qt6::Core)
