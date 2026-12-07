#include "mininn/tensor.hpp"

#include <numeric>
#include <stdexcept>
#include <utility>

namespace mininn {

Tensor::Tensor(std::vector<std::size_t> shape) : shape_(std::move(shape)) {
    for (std::size_t dim : shape_) {
        if (dim == 0) {
            // 阶段0 不支持空张量，省得后面到处判断 0 维。
            throw std::invalid_argument("mininn::Tensor: shape 里不允许出现 0");
        }
    }

    std::size_t total = 1;
    for (std::size_t dim : shape_) {
        total *= dim;
    }

    // 默认零初始化：推理里想"只写一部分"时不容易读到脏数据。
    data_.assign(total, 0.0f);
}

}  // namespace mininn
