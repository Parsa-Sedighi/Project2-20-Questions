cmake_minimum_required(VERSION 3.12) 
project(20q VERSION 1.0.0 LANGUAGES CXX)
list(APPEND CMAKE_MODULE_PATH "${CMAKE_CURRENT_LIST_DIR}/../../cmake")
include (prevent_source_builds)
include (clang_tidy)

add_executable(${PROJECT_NAME} 

main.cpp
options.cpp
options.h
tree.cpp
tree.h
)

file (COPY data.txt
      DESTINATION ${CMAKE_CURRENT_BINARY_DIR})
