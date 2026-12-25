// STATUS: MATCH
// DOES: [Core] Returns the sum of the 32-bit value at offset 0x44 of the object and the given value.
struct S {
    char pad_0[0x44];
    int f_44;
    int FUN_004bb950(int a);
};

// FUNCTION: 004bb950
int S::FUN_004bb950(int a) {
    return f_44 + a;
}
