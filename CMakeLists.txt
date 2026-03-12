cmake_minimum_required(VERSION 3.15)
project(boost_ut_bug CXX)

# Prevent in-source builds
if(CMAKE_SOURCE_DIR STREQUAL CMAKE_BINARY_DIR)
    message(FATAL_ERROR "In-source builds are not allowed. "
        "Please create a separate build directory and run cmake from there.")
endif()

add_executable(bug_mwe bug_mwe.cpp)
target_include_directories(bug_mwe PRIVATE ${CMAKE_SOURCE_DIR})
target_compile_features(bug_mwe PRIVATE cxx_std_20)
