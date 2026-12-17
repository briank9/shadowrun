// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
struct __declspec(novtable) B1 { virtual void v1() = 0; };
struct B2 { virtual void v2() {} };
struct D : B1, B2 {
    int f_8, f_c;
    virtual void v1() {}
    virtual void v2() {}
    D(int a, int b);
};
// FUNCTION: 009d53f0
D::D(int a, int b) : f_8(a), f_c(b) {}
