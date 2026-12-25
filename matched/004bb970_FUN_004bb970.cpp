// STATUS: MATCH
// DOES: [Core] Returns the sum of the 32-bit value at offset 0x4c of the object and the given value.
struct S {
    char pad_0[0x4c];
    int f_4c;
    int FUN_004bb970(int a);
};

// FUNCTION: 004bb970
int S::FUN_004bb970(int a) {
    return f_4c + a;
}
