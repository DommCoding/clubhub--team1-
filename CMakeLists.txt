# CMakeLists.txt (fallback if your project has no core library yet)
cmake_minimum_required(VERSION 3.28)
project(clubhub LANGUAGES CXX)
set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_library(clubhub_core
    src/club.cpp
    src/registration.cpp
)
target_include_directories(clubhub_core PUBLIC include)
if(MSVC)
    target_compile_options(clubhub_core PRIVATE /W4)
else()
    target_compile_options(clubhub_core PRIVATE -Wall -Wextra -Wpedantic)
endif()