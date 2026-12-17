// STATUS: MATCH
struct S {
    char pad_0[0x40];
    int f_40;
    int FUN_004bb940(int a);
};

// FUNCTION: 004bb940
int S::FUN_004bb940(int a) {
    return f_40 + a;
}
