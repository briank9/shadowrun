// STATUS: MATCH (automatch: template indexbig)
// DOES: [Containers] Returns the address of one entry of an array of 12-byte entries, whose pointer is at offset 4 of the object.
struct E { int b[3]; };
struct S {
    char pad_0[0x4];
    E* f_4;
    E* Havok_FUN_00859270(int);
};

// FUNCTION: 00859270
E* S::Havok_FUN_00859270(int i)
{
    return &f_4[i];
}
