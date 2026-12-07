#pragma once

#include "mininn/tensor.hpp"

namespace mininn {

/// 阶段0：矩阵乘法 C = A @ B。
///
/// 约束（阶段0 只做最简单的情况）：
///   - 只支持二维、float；
///   - A 形状 [M, K]，B 形状 [K, N]，返回 C 形状 [M, N]；
///   - 形状不匹配时抛 std::invalid_argument。
Tensor matmul(const Tensor& a, const Tensor& b);

}  // namespace mininn
