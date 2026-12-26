// STATUS: MATCH (automatch: template indexbig)
// DOES: [Containers] Returns the address of the entry with the given number (12 bytes each) in the list at +0x00 of the object.
// NAME: Array_At12_00b552e0
struct E { int b[3]; };
struct S {
    E* f_0;
    E* Havok_FUN_00b552e0(int);
};

// FUNCTION: 00b552e0
E* S::Havok_FUN_00b552e0(int i)
{
    return &f_0[i];
}
