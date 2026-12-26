// STATUS: MATCH (count++ then address of the next field)
// DOES: [Core] Counts up the value at +0x08 of the object and returns the address of +0x0c in the object.
// NAME: Havok_Value_Advance_00a4ecd0
struct S {
    int pad_0[2];
    int n;
    int m;
    int* Havok_FUN_00a4ecd0();
};

// FUNCTION: 00a4ecd0
int* S::Havok_FUN_00a4ecd0()
{
    n++;
    return &m;
}
