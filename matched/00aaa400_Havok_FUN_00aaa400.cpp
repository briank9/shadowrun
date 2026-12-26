// STATUS: MATCH (automatch: template indexbig)
// DOES: [Containers] Returns the address of the entry with the given number (32 bytes each) in the list at +0x00 of the object.
// NAME: Array_At32_00aaa400
struct E { int b[8]; };
struct S {
    E* f_0;
    E* Havok_FUN_00aaa400(int);
};

// FUNCTION: 00aaa400
E* S::Havok_FUN_00aaa400(int i)
{
    return &f_0[i];
}
