cmake_minimum_required(VERSION 4.2)
project(untitled)

set(CMAKE_CXX_STANDARD 26)

add_executable(untitled main.cpp)

if(WIN32)
    target_link_libraries(untitled PRIVATE -luser32)
endif ()