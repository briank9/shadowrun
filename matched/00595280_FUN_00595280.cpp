// STATUS: MATCH (automatch: template indexbig)
// DOES: [Containers] Returns the address of one entry of an array of 116-byte entries, whose pointer is at offset 0xf8 of the object.
struct E { int b[29]; };
struct S {
    char pad_0[0xf8];
    E* f_f8;
    E* FUN_00595280(int);
};

// FUNCTION: 00595280
E* S::FUN_00595280(int i)
{
    return &f_f8[i];
}
