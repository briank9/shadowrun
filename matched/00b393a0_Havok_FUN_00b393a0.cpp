// STATUS: MATCH (automatch: template indexbig)
// DOES: [Containers] Returns the address of the entry with the given number (12288 bytes each) in the list at +0x00 of the object.
// NAME: Array_At12288
struct E { int b[3072]; };
struct S {
    E* f_0;
    E* Havok_FUN_00b393a0(int);
};

// FUNCTION: 00b393a0
E* S::Havok_FUN_00b393a0(int i)
{
    return &f_0[i];
}
