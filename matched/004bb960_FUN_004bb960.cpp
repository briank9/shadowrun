// STATUS: MATCH
// DOES: [Core] Returns the sum of the 32-bit value at offset 0x48 of the object and the given value.
struct S {
    char pad_0[0x48];
    int f_48;
    int FUN_004bb960(int a);
};

// FUNCTION: 004bb960
int S::FUN_004bb960(int a) {
    return f_48 + a;
}
