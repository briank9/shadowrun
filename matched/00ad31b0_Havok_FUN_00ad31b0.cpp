// STATUS: MATCH
// DOES: [Physics] Adds 80 to the value at +0x04 of the argument and returns 0.
// NAME: Havok_Value_Advance_00ad31b0
struct S {
    int a_0;
    int f_4;
};

// FUNCTION: 00ad31b0
int __stdcall Havok_FUN_00ad31b0(S* p)
{
    p->f_4 += 0x50;
    return 0;
}
