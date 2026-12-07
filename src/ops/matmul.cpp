#include "mininn/ops/matmul.hpp"

#include <stdexcept>

namespace mininn {

Tensor matmul(const Tensor& a, const Tensor& b) {
    (void)a;
    (void)b;

    // TODO(阶段0): 实现 A[M, K] x B[K, N] -> C[M, N]。
    // 顺序建议：先写三重循环的 naive 版本把正确性跑通，
    // 再在 benchmarks/ 里对比转置 / 分块 / 多线程版本。
    throw std::logic_error("mininn::matmul 尚未实现（阶段0）");
}

}  // namespace mininn
