// FLAGS: /O2 /Gy
struct Ms { unsigned m; Ms() : m(0x80000000) {} };
struct Value { int v; Ms m; Value() : v(0) {} };
struct CB { bool ch; char pad[0x43]; Value v; CB() { ch = false; } };
struct Cell : CB { Cell() {} virtual void v0(); };
struct Ic { int v; Ic(int x) : v(x) {} };
struct O { bool b; int p[2]; Ic c; Cell e; int q[2]; Value a, d; int r; int f; Value g; O(); };
// FUNCTION: 00739080
O::O() : b(false), c(4), f(0) {}
