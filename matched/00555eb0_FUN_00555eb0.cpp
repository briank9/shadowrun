// STATUS: MATCH
// DOES: [Core] Returns the sum of the 32-bit value at offset 8 of the object and the given value.
struct S {
    char pad_0[0x8];
    int f_8;
    int FUN_00555eb0(int a);
};

// FUNCTION: 00555eb0
int S::FUN_00555eb0(int a) {
    return f_8 + a;
}
