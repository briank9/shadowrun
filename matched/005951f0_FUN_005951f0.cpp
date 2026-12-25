// STATUS: MATCH (automatch: template indexbig)
// DOES: [Containers] Returns the address of one entry of an array of 900-byte entries, whose pointer is at offset 0x18 of the object.
struct E { int b[225]; };
struct S {
    char pad_0[0x18];
    E* f_18;
    E* FUN_005951f0(int);
};

// FUNCTION: 005951f0
E* S::FUN_005951f0(int i)
{
    return &f_18[i];
}
