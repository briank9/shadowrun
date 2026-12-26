// STATUS: MATCH (automatch: template setter)
// DOES: [UI] Stores the argument at +0x04 of the object.
// NAME: Xui_SetValue_04_00b742d3
struct S {
    char pad_0[0x4];
    int f_4;
    void FUN_00b742d3(int);
};

// FUNCTION: 00b742d3
void S::FUN_00b742d3(int a0)
{
    f_4 = a0;
}
