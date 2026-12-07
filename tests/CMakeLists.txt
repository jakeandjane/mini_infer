add_executable(test_matmul test_matmul.cpp)
target_link_libraries(test_matmul PRIVATE mininn)
add_test(NAME test_matmul COMMAND test_matmul)