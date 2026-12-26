// STATUS: MATCH (automatch: template getter)
// DOES: [UI] Returns the value at +0x80 of the object.
// NAME: Xui_GetValue_80
struct S {
    char pad_0[0x80];
    int f_80;
    int FUN_00b7ffce();
};

// FUNCTION: 00b7ffce
int S::FUN_00b7ffce()
{
    return f_80;
}
