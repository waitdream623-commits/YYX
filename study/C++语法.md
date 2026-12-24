## 函数式宏与循环
`#define rep(i,l,r) for (int i = (l); i <= (r); ++i)`

宏名和形参表写在前面，替换内容写在后面。`rep(j,1,n)` 展开为 `for (int j = (1); j <= (n); ++j)`。写反成 `#define for(int i=...)` 时，预处理器把 int 当作第一个形参名，接着只允许逗号或右括号，遇到 i 就报错。rep 也因此没有定义。
