// STATUS: MATCH
// DOES: [UI] Returns bits 1 to 2 of the byte at +0x04 of the object.
// NAME: Xui_GetBits_00ba2811
struct S {
    char pad_0[4];
    unsigned char f_4;
    int FUN_00ba2811();
};

// FUNCTION: 00ba2811
int S::FUN_00ba2811()
{
    return (f_4 >> 1) & 3;
}
