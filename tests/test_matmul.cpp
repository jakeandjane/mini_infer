// 阶段0：matmul 正确性测试。
//
// TODO(阶段0): 实现 matmul 后把用例补上，建议至少覆盖：
//   1. 2x3 * 3x2 的小矩阵，逐个元素对拍手算结果；
//   2. 单位阵：A * I == A；
//   3. 形状不匹配时抛 std::invalid_argument；
//   4. 1xK 与 Kx1（向量内积）这类边界形状。

#include <iostream>

int main() {
    std::cout << "test_matmul: SKIP（等待 matmul 实现）\n";
    return 0;
}
