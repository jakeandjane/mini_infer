cmake_minimum_required(VERSION 3.21)
project(mininn LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

option(MININN_BUILD_EXAMPLES "Build examples" ON)
option(MININN_BUILD_TESTS "Build tests" ON)
option(MININN_ENABLE_SANITIZERS "Enable ASan/UBSan" OFF)

if(MININN_ENABLE_SANITIZERS)
    add_compile_options(-fsanitize=address,undefined -fno-omit-frame-pointer)
    add_link_options(-fsanitize=address,undefined)
endif()

if(CMAKE_CXX_COMPILER_ID MATCHES "GNU|Clang")
    add_compile_options(-Wall -Wextra -Wpedantic)
endif()

add_library(mininn
    src/core/tensor.cpp
    src/ops/matmul.cpp
)
target_include_directories(mininn PUBLIC ${CMAKE_CURRENT_SOURCE_DIR}/include)

if(MININN_BUILD_EXAMPLES)
    add_executable(stage0_matmul examples/stage0_matmul.cpp)
    target_link_libraries(stage0_matmul PRIVATE mininn)
endif()

if(MININN_BUILD_TESTS)
    enable_testing()
    add_subdirectory(tests)
endif()