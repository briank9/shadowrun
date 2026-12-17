// STATUS: MATCH
struct S {
    char pad_0[0x8];
    int f_8;
    int FUN_00555eb0(int a);
};

// FUNCTION: 00555eb0
int S::FUN_00555eb0(int a) {
    return f_8 + a;
}
