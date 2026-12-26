// STATUS: MATCH (automatch: template getter)
// DOES: [Audio] Returns the value at +0x7c of the object; virtual function 05 in the vtable 00f6595c and 1 more class.
// NAME: Wwise_GetValue_7c_009db960
struct S {
    char pad_0[0x7c];
    int f_7c;
    int Wwise_FUN_009db960();
};

// FUNCTION: 009db960
int S::Wwise_FUN_009db960()
{
    return f_7c;
}
