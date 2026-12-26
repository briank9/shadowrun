// STATUS: MATCH (automatch: template indexbig)
// DOES: [Containers] Returns the address of the entry with the given number (112 bytes each) in the list at +0x00 of the object.
// NAME: Array_At112_00a3ea60
struct E { int b[28]; };
struct S {
    E* f_0;
    E* Havok_FUN_00a3ea60(int);
};

// FUNCTION: 00a3ea60
E* S::Havok_FUN_00a3ea60(int i)
{
    return &f_0[i];
}
