// STATUS: MATCH (automatch: template getter)
// DOES: [Audio] Returns the value at +0x3c of the object; virtual function 2E in the vtable 00f638a0 (switch container) and 13 more classes.
// NAME: Wwise_GetValue_3c
struct S {
    char pad_0[0x3c];
    int f_3c;
    int Wwise_FUN_009b9d30();
};

// FUNCTION: 009b9d30
int S::Wwise_FUN_009b9d30()
{
    return f_3c;
}
