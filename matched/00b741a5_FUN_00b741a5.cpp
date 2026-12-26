// STATUS: MATCH (automatch: template setter)
// DOES: [UI] Stores the argument at +0x10 of the object.
// NAME: Xui_SetValue_10
struct S {
    char pad_0[0x10];
    int f_10;
    void FUN_00b741a5(int);
};

// FUNCTION: 00b741a5
void S::FUN_00b741a5(int a0)
{
    f_10 = a0;
}
