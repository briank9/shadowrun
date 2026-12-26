// STATUS: MATCH (automatch: template getter)
// DOES: [Audio] Returns the byte at +0xdc of the object.
// NAME: Wwise_GetByte_dc
struct S {
    char pad_0[0xdc];
    char f_dc;
    char Wwise_FUN_00992c00();
};

// FUNCTION: 00992c00
char S::Wwise_FUN_00992c00()
{
    return f_dc;
}
