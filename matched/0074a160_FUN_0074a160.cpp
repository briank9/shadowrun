// STATUS: MATCH
// DOES: [Core] Returns the chosen byte of the array at offset 0xb4.
struct S {
    char pad_0[0xb4];
    unsigned char f_b4[0x100];
    unsigned char FUN_0074a160(int i);
};

// FUNCTION: 0074a160
unsigned char S::FUN_0074a160(int i)
{
    return f_b4[i];
}
