
cmake_minimum_required(VERSION 3.15)
project(StudentuValdymoSistema)

set(CMAKE_CXX_STANDARD 11)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_FLAGS_RELEASE "${CMAKE_CXX_FLAGS_RELEASE} -O3")

add_executable(studentu_programa
    mainproject.cpp
    basic_funkcijos.cpp
    studentas.cpp 
    list_funkcijos.cpp 
    vector_funkcijos.cpp 
)

include(FetchContent)
FetchContent_Declare(
    googletest
    GIT_REPOSITORY https://github.com/google/googletest.git
    GIT_TAG release-1.12.1
)

set(gtest_force_shared_crt ON CACHE BOOL "" FORCE)
FetchContent_MakeAvailable(googletest)

add_executable(run_tests
    tests/test_studentas.cpp
    studentas.cpp
    basic_funkcijos.cpp
    vector_funkcijos.cpp
)

target_include_directories(run_tests PRIVATE ${CMAKE_CURRENT_SOURCE_DIR})
target_link_libraries(run_tests PRIVATE GTest::gtest_main)