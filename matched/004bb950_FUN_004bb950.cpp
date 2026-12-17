// STATUS: MATCH
struct S {
    char pad_0[0x44];
    int f_44;
    int FUN_004bb950(int a);
};

// FUNCTION: 004bb950
int S::FUN_004bb950(int a) {
    return f_44 + a;
}
