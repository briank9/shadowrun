// STATUS: MATCH (automatch: template stores)
// DOES: [Audio] Sets the bits 80 in the value at +0x88 of the object.
// NAME: Wwise_Obj_SetValues_009dac70
struct S {
    char pad_0[0x88];
    int f_88;
    void Wwise_FUN_009dac70();
};

// FUNCTION: 009dac70
void S::Wwise_FUN_009dac70()
{
    f_88 |= 0x80;
}
