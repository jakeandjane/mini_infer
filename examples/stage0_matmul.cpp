// 阶段0 可运行示例：构造两个小矩阵，调用 mininn::matmul 并打印结果。
//
// matmul 实现之前，运行本示例会打印 "尚未实现" 并返回 1 —— 这是预期行为。

#include <cstddef>
#include <exception>
#include <iostream>

#include "mininn/ops/matmul.hpp"

namespace {

void print_shape(const char* name, const mininn::Tensor& t) {
    std::cout << name << ".shape = [";
    for (std::size_t i = 0; i < t.rank(); ++i) {
        std::cout << t.shape()[i];
        if (i + 1 != t.rank()) {
            std::cout << ", ";
        }
    }
    std::cout << "]\n";
}

void print_values(const char* name, const mininn::Tensor& t) {
    std::cout << name << " = [";
    for (std::size_t i = 0; i < t.size(); ++i) {
        std::cout << t.data()[i];
        if (i + 1 != t.size()) {
            std::cout << ", ";
        }
    }
    std::cout << "]\n";
}

}  // namespace

int main() {
    // A: [2, 3]   B: [3, 2]   ->   C: [2, 2]
    const mininn::Tensor a({2, 3});
    const mininn::Tensor b({3, 2});

    print_shape("A", a);
    print_shape("B", b);

    try {
        const mininn::Tensor c = mininn::matmul(a, b);
        print_shape("C", c);
        print_values("C", c);
    } catch (const std::exception& e) {
        std::cerr << "stage0_matmul: " << e.what() << '\n';
        return 1;
    }

    return 0;
}
