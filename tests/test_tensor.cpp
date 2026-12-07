// 阶段1：Tensor 的拷贝 / 移动 / 析构语义。
//
// 阶段0 先用它守住最基本的行为：形状、元素个数、零初始化、下标访问。

#include <cstddef>
#include <exception>
#include <iostream>
#include <stdexcept>
#include <utility>

#include "mininn/tensor.hpp"

namespace {

void check(bool cond, const char* what) {
    if (!cond) {
        throw std::runtime_error(what);
    }
}

}  // namespace

int main() {
    try {
        // --- 构造与形状 ---
        mininn::Tensor t({2, 3});
        check(t.rank() == 2, "rank 应为 2");
        check(t.size() == 6, "size 应为 6");
        check(t.shape()[0] == 2 && t.shape()[1] == 3, "shape 应为 {2, 3}");

        // --- 默认零初始化 ---
        for (std::size_t i = 0; i < t.size(); ++i) {
            check(t[i] == 0.0f, "新建张量应全为 0");
        }

        // --- 下标读写 ---
        t[0] = 1.5f;
        t[5] = -2.0f;
        check(t.data()[0] == 1.5f, "data()[0] 读回不一致");
        check(t.data()[5] == -2.0f, "data()[5] 读回不一致");

        // --- 默认构造 ---
        mininn::Tensor empty;
        check(empty.rank() == 0, "默认构造的 rank 应为 0");
        check(empty.size() == 0, "默认构造的 size 应为 0");

        // --- 非法形状 ---
        bool threw = false;
        try {
            mininn::Tensor bad({2, 0});
        } catch (const std::invalid_argument&) {
            threw = true;
        }
        check(threw, "shape 含 0 时应抛 invalid_argument");

        // TODO(阶段1): 在这里补移动构造、移动赋值、拷贝后互不影响的用例。
    } catch (const std::exception& e) {
        std::cerr << "test_tensor FAILED: " << e.what() << '\n';
        return 1;
    }

    std::cout << "test_tensor: ok\n";
    return 0;
}
