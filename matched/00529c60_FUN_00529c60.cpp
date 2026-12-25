// STATUS: MATCH (from scratch: thiscall byte getter masked to 3 bits)
// DOES: [Objects] Returns the bits 0x7 of the byte at offset 0x2b of the object.
struct S {
    char pad_0[0x2b];
    unsigned char f_2b;
    int FUN_00529c60();
};

// FUNCTION: 00529c60
int S::FUN_00529c60()
{
    return f_2b & 7;
}
