// STATUS: MATCH (automatch: template getter)
// DOES: [UI] Returns the value at +0x6c of the object.
// NAME: Xui_GetValue_6c
struct S {
    char pad_0[0x6c];
    int f_6c;
    int FUN_00b8ca49();
};

// FUNCTION: 00b8ca49
int S::FUN_00b8ca49()
{
    return f_6c;
}
