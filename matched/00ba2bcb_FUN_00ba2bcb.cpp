// STATUS: MATCH (automatch: template getter)
// DOES: [UI] Returns the value at +0xdc of the object.
// NAME: Xui_GetValue_dc
struct S {
    char pad_0[0xdc];
    int f_dc;
    int FUN_00ba2bcb();
};

// FUNCTION: 00ba2bcb
int S::FUN_00ba2bcb()
{
    return f_dc;
}
