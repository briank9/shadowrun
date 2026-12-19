// STATUS: 84.5% exact 58/58B; Base48a90 ctor + member Sub48a90 (no placement new) + init list
// FLAGS: /O2 /Gy
struct Base48a90 {
    void* vt; int m4; int m8;
    Base48a90(int a1, int a2) : m4(a1), m8(a2) { vt = (void*)0xfebf78; }
};
struct Sub48a90 { Sub48a90(); int q[3]; };
struct Obj48a90 : Base48a90 {
    Sub48a90 s; int m18; int m1c; int m20;
    Obj48a90(int a1, int a2, int a3, int a4, int a5);
};
// FUNCTION: 00b48a90
Obj48a90::Obj48a90(int a1, int a2, int a3, int a4, int a5) : Base48a90(a1, a2), m18(a3), m1c(a4), m20(a5) {
    
}
