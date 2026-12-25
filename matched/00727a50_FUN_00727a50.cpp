// STATUS: MATCH (automatch: template indexbig)
// DOES: [Containers] Returns the address of one entry of an array of 128-byte entries, whose pointer is at offset 8 of the object.
struct E { int b[32]; };
struct S {
    char pad_0[0x8];
    E* f_8;
    E* FUN_00727a50(int);
};

// FUNCTION: 00727a50
E* S::FUN_00727a50(int i)
{
    return &f_8[i];
}
