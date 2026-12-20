// STATUS: MATCH
struct Pair { int a, b; Pair(int x, int y) : a(x), b(y) {} };
struct S {
    char pad_0[0x10];
    int f_10;
    int f_14;
    Pair FUN_00786ba0();
};
// FUNCTION: 00786ba0
Pair S::FUN_00786ba0() { return Pair(f_10, f_14); }
