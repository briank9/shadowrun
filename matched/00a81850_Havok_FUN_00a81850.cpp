// STATUS: MATCH (automatch: template arrayat)
// DOES: [Containers] Returns the address of the entry with the given number (4 bytes each) in the list at +0x00 of the object.
// NAME: Array_At4_00a81850
struct S {
    int f_0[1];
    int* Havok_FUN_00a81850(int);
};

// FUNCTION: 00a81850
int* S::Havok_FUN_00a81850(int i)
{
    return &f_0[i];
}
