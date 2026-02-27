cmake_minimum_required(VERSION 3.15)
project(liba CXX)

set(CMAKE_ARCHIVE_OUTPUT_DIRECTORY ${PROJECT_BINARY_DIR}/lib)
add_subdirectory(liba_a)
add_subdirectory(liba_b)
