#include <cmath>
#include <iostream>
#include <stdexcept>

#include "mininn/ops/matmul.hpp"
#include "mininn/tensor.hpp"

namespace {

int failures = 0;

void check(bool cond, const char* msg) {
    if (!cond) {
        std::cerr << "[FAIL] " << msg << '\n';
        ++failures;
    }
}

void check_near(float actual, float expected, const char* msg) {
    if (std::fabs(actual - expected) > 1e-5f) {
        std::cerr << "[FAIL] " << msg << ": expected " << expected
                  << ", got " << actual << '\n';
        ++failures;
    }
}

}  // namespace

int main() {
    {
        mininn::Tensor a(2, 3, {1, 2, 3, 4, 5, 6});
        mininn::Tensor b(3, 2, {7, 8, 9, 10, 11, 12});
        mininn::Tensor c = mininn::matmul(a, b);

        check(c.rows() == 2, "result rows == 2");
        check(c.cols() == 2, "result cols == 2");
        check_near(c.at(0, 0), 58.0f, "c[0,0]");
        check_near(c.at(0, 1), 64.0f, "c[0,1]");
        check_near(c.at(1, 0), 139.0f, "c[1,0]");
        check_near(c.at(1, 1), 154.0f, "c[1,1]");
    }

    {
        bool threw = false;
        try {
            mininn::Tensor a(2, 3);
            mininn::Tensor b(2, 2);
            (void)mininn::matmul(a, b);
        } catch (const std::invalid_argument&) {
            threw = true;
        }
        check(threw, "matmul throws on dimension mismatch");
    }

    if (failures == 0) {
        std::cout << "[PASS] all matmul tests passed\n";
        return 0;
    }
    std::cerr << failures << " test(s) failed\n";
    return 1;
}