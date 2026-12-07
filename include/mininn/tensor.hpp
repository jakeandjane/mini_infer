#pragma once

#include <cstddef>
#include <vector>

namespace mininn {

/// 阶段0：最小张量。
///
/// 约定：
///   - 行优先（row-major）连续存储；
///   - 元素类型固定为 float，暂不模板化；
///   - 只负责"形状 + 一块数据"的封装，不做广播、不做 stride/视图。
class Tensor {
public:
    Tensor() = default;
    explicit Tensor(std::vector<std::size_t> shape);

    /// 形状，例如 {2, 3}。
    const std::vector<std::size_t>& shape() const noexcept { return shape_; }
    /// 维数（rank）。
    std::size_t rank() const noexcept { return shape_.size(); }
    /// 元素个数（shape 各维乘积）。
    std::size_t size() const noexcept { return data_.size(); }

    float* data() noexcept { return data_.data(); }
    const float* data() const noexcept { return data_.data(); }

    float& operator[](std::size_t i) noexcept { return data_[i]; }
    const float& operator[](std::size_t i) const noexcept { return data_[i]; }

private:
    std::vector<std::size_t> shape_;
    std::vector<float> data_;
};

}  // namespace mininn
