// STATUS: MATCH (automatch: template getter)
// DOES: [Audio] Returns the value at +0x40 of the object; virtual function 31 in the vtable 00f638a0 (switch container) and 13 more classes.
// NAME: Wwise_GetValue_40
struct S {
    char pad_0[0x40];
    int f_40;
    int Wwise_FUN_009b9d40();
};

// FUNCTION: 009b9d40
int S::Wwise_FUN_009b9d40()
{
    return f_40;
}
