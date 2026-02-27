cmake_minimum_required(VERSION 3.15)
project(app1 CXX)

find_package(libb CONFIG REQUIRED)


add_executable(app1 src/app1.cpp src/main.cpp)

target_link_libraries(app1 PRIVATE libb::libb)


install(TARGETS app1 DESTINATION "."
        RUNTIME DESTINATION bin
        ARCHIVE DESTINATION lib
        LIBRARY DESTINATION lib
        )
