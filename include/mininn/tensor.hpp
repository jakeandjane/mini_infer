#pragma once

#include <cstddef>
#include <vector>

namespace mininn {

class Tensor {
public:
    Tensor(std::size_t rows, std::size_t cols);
    Tensor(std::size_t rows, std::size_t cols, std::vector<float> data);

    std::size_t rows() const { return rows_; }
    std::size_t cols() const { return cols_; }
    std::size_t size() const { return data_.size(); }

    float& at(std::size_t i, std::size_t j);
    const float& at(std::size_t i, std::size_t j) const;

    const std::vector<float>& data() const { return data_; }

private:
    std::size_t rows_;
    std::size_t cols_;
    std::vector<float> data_;
};

}  // namespace mininn