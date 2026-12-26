// STATUS: MATCH (automatch: template setter)
// DOES: [UI] Stores the argument at +0x0c of the object.
// NAME: Xui_SetValue_0c
struct S {
    char pad_0[0xc];
    int f_c;
    void FUN_00b743c8(int);
};

// FUNCTION: 00b743c8
void S::FUN_00b743c8(int a0)
{
    f_c = a0;
}
