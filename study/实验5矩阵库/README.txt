实验5 第2题 SIMD矩阵计算子程序库

将目录内文件放在 ARM64 Linux 的同一个目录后执行：
    bash run.sh
脚本生成 build/libneonmatrix.a，并将独立测试程序链接到静态库。
公共接口见 neon_matrix.h。尺寸 m、n、k 为正的4的倍数，三个缓冲区须互不重叠。
test_matrix.c 使用普通 C 逐元素对照，验证重复调用覆盖输出、边界及非法参数。
