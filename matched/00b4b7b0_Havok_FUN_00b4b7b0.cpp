// STATUS: MATCH (automatch: template indexbig)
// DOES: [Containers] Returns the address of the entry with the given number (52 bytes each) in the list at +0x00 of the object.
// NAME: Array_At52_00b4b7b0
struct E { int b[13]; };
struct S {
    E* f_0;
    E* Havok_FUN_00b4b7b0(int);
};

// FUNCTION: 00b4b7b0
E* S::Havok_FUN_00b4b7b0(int i)
{
    return &f_0[i];
}
