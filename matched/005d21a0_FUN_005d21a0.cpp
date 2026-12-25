// STATUS: MATCH (automatch: template indexbig)
// DOES: [Containers] Returns the address of one entry of an array of 352-byte entries, whose pointer is at offset 0x30 of the object.
struct E { int b[88]; };
struct S {
    char pad_0[0x30];
    E* f_30;
    E* FUN_005d21a0(int);
};

// FUNCTION: 005d21a0
E* S::FUN_005d21a0(int i)
{
    return &f_30[i];
}
