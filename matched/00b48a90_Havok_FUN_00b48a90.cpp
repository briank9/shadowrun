// STATUS: 12.3% member ctor via placement new adds null test; original calls member ctor unconditionally
// FLAGS: /O2 /Gy
#include <new>
extern int g_vt48a90;
struct Sub48a90 {
    Sub48a90();
    int q[3];
};
struct Obj48a90 {
    void* vt;
    int m4;
    int m8;
    Sub48a90 s;
    int m18;
    int m1c;
    int m20;
    Obj48a90(int a1, int a2, int a3, int a4, int a5);
};

// FUNCTION: 00b48a90
Obj48a90::Obj48a90(int a1, int a2, int a3, int a4, int a5) {
    m8 = a2;
    vt = &g_vt48a90;
    m4 = a1;
    new (&s) Sub48a90();
    m1c = a4;
    m18 = a3;
    m20 = a5;
}
