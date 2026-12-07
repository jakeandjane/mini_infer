#include <iostream>

#include "mininn/ops/matmul.hpp"
#include "mininn/tensor.hpp"

namespace {

void print(const mininn::Tensor& t) {
    for (std::size_t i = 0; i < t.rows(); ++i) {
        for (std::size_t j = 0; j < t.cols(); ++j) {
            std::cout << t.at(i, j);
            if (j + 1 < t.cols()) {
                std::cout << ' ';
            }
        }
        std::cout << '\n';
    }
}

}  // namespace

int main() {
    mininn::Tensor a(2, 3, {1, 2, 3, 4, 5, 6});
    mininn::Tensor b(3, 2, {7, 8, 9, 10, 11, 12});

    mininn::Tensor c = mininn::matmul(a, b);

    std::cout << "A:\n";
    print(a);
    std::cout << "B:\n";
    print(b);
    std::cout << "A * B:\n";
    print(c);

    return 0;
}