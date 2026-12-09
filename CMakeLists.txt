
cmake_minimum_required(VERSION 3.15)
project(StudentuValdymoSistema)

set(CMAKE_CXX_STANDARD 11)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_FLAGS_RELEASE "${CMAKE_CXX_FLAGS_RELEASE} -O3")

add_library(DLLmetodai SHARED DLLmetodai.cpp)
target_compile_definitions(DLLmetodai PRIVATE DLL_EXPORTS)

add_executable(studentu_programa
    mainproject.cpp
    basic_funkcijos.cpp
    studentas.cpp 
    list_funkcijos.cpp 
    vector_funkcijos.cpp 
)

target_link_libraries(studentu_programa PRIVATE DLLmetodai)
