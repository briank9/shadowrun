// STATUS: MATCH (automatch: template getter)
// DOES: [UI] Returns the value at +0xac of the object.
// NAME: Xui_GetValue_ac
struct S {
    char pad_0[0xac];
    int f_ac;
    int FUN_00b9b577();
};

// FUNCTION: 00b9b577
int S::FUN_00b9b577()
{
    return f_ac;
}
