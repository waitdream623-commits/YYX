    .text
    .global matmul4x4_acc
    .type matmul4x4_acc, %function
// x0=C, x1=A, x2=B. x3/x4/x5 are row strides in float elements.
matmul4x4_acc:
    lsl x3, x3, #2
    lsl x4, x4, #2
    lsl x5, x5, #2

    ldr q0, [x2]
    add x2, x2, x4
    ldr q1, [x2]
    add x2, x2, x4
    ldr q2, [x2]
    add x2, x2, x4
    ldr q3, [x2]
    mov w6, #4
.Lrow:
    ldr q4, [x1]
    ldr q5, [x0]
    fmla v5.4s, v0.4s, v4.s[0]
    fmla v5.4s, v1.4s, v4.s[1]
    fmla v5.4s, v2.4s, v4.s[2]
    fmla v5.4s, v3.4s, v4.s[3]
    str q5, [x0]
    add x1, x1, x3
    add x0, x0, x5
    subs w6, w6, #1
    b.ne .Lrow
    ret
    .size matmul4x4_acc, .-matmul4x4_acc
    .section .note.GNU-stack,"",%progbits
