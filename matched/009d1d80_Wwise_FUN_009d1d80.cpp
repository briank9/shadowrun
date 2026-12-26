// STATUS: MATCH (automatch: template getter)
// DOES: [Audio] Returns the byte at +0x46 of the object; virtual function 04 in the vtable 00f6540c (DirectSound output).
// NAME: Wwise_GetByte_46
struct S {
    char pad_0[0x46];
    char f_46;
    char Wwise_FUN_009d1d80();
};

// FUNCTION: 009d1d80
char S::Wwise_FUN_009d1d80()
{
    return f_46;
}
