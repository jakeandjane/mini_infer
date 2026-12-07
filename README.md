'''
mininn/
├── CMakeLists.txt
├── CMakePresets.json
├── README.md
├── .gitignore
├── .clang-format
├── .clang-tidy
│
├── include/
│   └── mininn/
│       ├── tensor.hpp              # 阶段0：Tensor 声明
│       ├── ops/
│       │   └── matmul.hpp          # 阶段0：matmul 声明
│       ├── graph.hpp               # 后续：计算图，先不建也可
│       ├── nn.hpp                  # 后续：MLP/层，先不建也可
│       └── runtime.hpp             # 后续：执行器，先不建也可
│
├── src/
│   ├── core/
│   │   └── tensor.cpp              # Tensor 实现
│   ├── ops/
│   │   └── matmul.cpp              # matmul 实现
│   ├── graph/                      # 后续阶段再加
│   ├── nn/                         # 后续阶段再加
│   └── runtime/                    # 后续阶段再加
│
├── examples/
│   ├── stage0_matmul.cpp           # 阶段0可运行示例
│   └── mlp_infer.cpp               # 后续端到端示例
│
├── tests/
│   ├── CMakeLists.txt
│   ├── test_matmul.cpp             # 阶段0：矩阵乘法正确性
│   └── test_tensor.cpp             # 阶段1：拷贝/移动/析构
│
├── benchmarks/                     # 后续性能对比，先空着不提交
│
├── docs/
│   ├── design.md                   # 总体设计边界
│   └── stages.md                   # 每阶段目标与验收标准
│
├── scripts/
│   ├── build.sh
│   ├── test.sh
│   └── sanitize.sh
│
└── third_party/                    # 只有真正引入依赖时才建
'''
