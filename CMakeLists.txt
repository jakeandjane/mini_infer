cmake_minimum_required(VERSION 3.20)

project(mininn
    VERSION 0.1.0
    DESCRIPTION "A minimal CPU inference engine for studying inference infrastructure"
    LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

if(NOT CMAKE_BUILD_TYPE AND NOT CMAKE_CONFIGURATION_TYPES)
    set(CMAKE_BUILD_TYPE Debug CACHE STRING "Build type" FORCE)
endif()

# 把可执行文件统一放到 <build>/bin，方便脚本和 CI 定位。
set(CMAKE_RUNTIME_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/bin)

# ---------------------------------------------------------------------------
# 核心库
#
# 注意：src/graph、src/nn、src/runtime 目前是空目录，等对应阶段再加入源文件。
# ---------------------------------------------------------------------------
add_library(mininn
    src/core/tensor.cpp
    src/ops/matmul.cpp
)

target_include_directories(mininn
    PUBLIC
        $<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}/include>
)

target_compile_options(mininn PRIVATE
    $<$<CXX_COMPILER_ID:MSVC>:/W4 /permissive->
    $<$<NOT:$<CXX_COMPILER_ID:MSVC>>:-Wall -Wextra -Wpedantic>
)

# ---------------------------------------------------------------------------
# 测试 / 示例开关
# ---------------------------------------------------------------------------
option(MINN_BUILD_TESTS "Build unit tests" ON)
option(MINN_BUILD_EXAMPLES "Build examples" ON)

if(MINN_BUILD_TESTS)
    enable_testing()
    add_subdirectory(tests)
endif()

# examples 目录不单独放 CMakeLists.txt，统一在这里声明。
if(MINN_BUILD_EXAMPLES)
    add_executable(stage0_matmul examples/stage0_matmul.cpp)
    target_link_libraries(stage0_matmul PRIVATE mininn)

    add_executable(mlp_infer examples/mlp_infer.cpp)
    target_link_libraries(mlp_infer PRIVATE mininn)
endif()
