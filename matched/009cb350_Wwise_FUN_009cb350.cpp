// STATUS: MATCH (automatch: template copyfield)
// DOES: [Audio] Copies the value at +0x04 of the object to +0x08.
// NAME: Wwise_Obj_Copy_009cb350
struct S {
    char pad_0[0x4];
    int f_4;
    int f_8;
    void Wwise_FUN_009cb350();
};

// FUNCTION: 009cb350
void S::Wwise_FUN_009cb350()
{
    f_8 = f_4;
}
