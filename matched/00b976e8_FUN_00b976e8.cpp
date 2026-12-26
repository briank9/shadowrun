// STATUS: MATCH (automatch: template incfield)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
// DOES: [UI] Counts up the value at +0x28 of the object.
// NAME: Xui_Value_Advance_00b976e8
struct S {
    char pad_0[0x28];
    int f_28;
    void FUN_00b976e8();
};

// FUNCTION: 00b976e8
void S::FUN_00b976e8()
{
    ++f_28;
}
