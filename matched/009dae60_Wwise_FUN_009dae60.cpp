// STATUS: MATCH (automatch: template getter)
// DOES: [Audio] Returns the byte at +0x8c of the object; virtual function 01 in the vtable 00f65890 and 2 more classes.
// NAME: Wwise_GetByte_8c
struct S {
    char pad_0[0x8c];
    char f_8c;
    char Wwise_FUN_009dae60();
};

// FUNCTION: 009dae60
char S::Wwise_FUN_009dae60()
{
    return f_8c;
}
