cmake_minimum_required(VERSION 3.20)
project(cppworkshop)

# Configurar C++20
set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Crear ejecutable
add_executable(cppworkshop main.cpp 
src/review.cpp
)

target_include_directories(cppworkshop 
PRIVATE
    ${CMAKE_CURRENT_SOURCE_DIR}/include
)

target_compile_options(cppworkshop
    PRIVATE
        -Wall -Wextra -Wpedantic -Werror
)
