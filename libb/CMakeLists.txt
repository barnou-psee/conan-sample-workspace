cmake_minimum_required(VERSION 3.15)
project(libb CXX)

find_package(liba COMPONENTS a b CONFIG REQUIRED)



add_library(libb src/libb.cpp)
target_include_directories(libb PUBLIC include)

target_link_libraries(libb PRIVATE liba::a liba::b)


set_target_properties(libb PROPERTIES PUBLIC_HEADER "include/libb.h")
install(TARGETS libb)
