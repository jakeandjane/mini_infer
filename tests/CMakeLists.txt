# 阶段0 先不引入 GTest / Catch2，用最朴素的断言 + CTest 跑。
# 等测试规模上来了再换框架。

add_executable(test_matmul test_matmul.cpp)
target_link_libraries(test_matmul PRIVATE mininn)

add_executable(test_tensor test_tensor.cpp)
target_link_libraries(test_tensor PRIVATE mininn)

add_test(NAME matmul COMMAND test_matmul)
add_test(NAME tensor COMMAND test_tensor)
