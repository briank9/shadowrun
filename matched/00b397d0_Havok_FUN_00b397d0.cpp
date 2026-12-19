// STATUS: 37.9% 87/87B float/int store scheduling differs
// FLAGS: /O2 /Gy
struct Obj {
    char pad0[0x40];
    float f40, f44, f48, f4c, f50;
    int i54, i58, i5c, i60, i64, i68, i6c;
    void helper(int a2);
    void setup(int a0, int a1, int a2, float a3, int a4, int a5, int a6, int a7);
};

// FUNCTION: 00b397d0
void Obj::setup(int a0, int a1, int a2, float a3, int a4, int a5, int a6, int a7) {
    helper(a2);
    i54 = a0;
    i58 = a1;
    f40 = a3;
    f44 = a3;
    f48 = a3;
    f4c = a3;
    f50 = a3 * a3;
    i60 = a4;
    i64 = a5;
    i5c = 0;
    i68 = a6;
    i6c = a7;
}
