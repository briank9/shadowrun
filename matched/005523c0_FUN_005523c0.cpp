// STATUS: MATCH (automatch: template indexbig)
// DOES: [Containers] Returns the address of one entry of an array of 16-byte entries, whose pointer is at offset 0x264 of the object.
struct E { int b[4]; };
struct S {
    char pad_0[0x264];
    E* f_264;
    E* FUN_005523c0(int);
};

// FUNCTION: 005523c0
E* S::FUN_005523c0(int i)
{
    return &f_264[i];
}
