// STATUS: MATCH (automatch: template copyfield)
// DOES: [Audio] Copies the value at +0x04 of the object to +0x08.
// NAME: Wwise_Obj_Copy_0099d130
struct S {
    char pad_0[0x4];
    int f_4;
    int f_8;
    void Wwise_FUN_0099d130();
};

// FUNCTION: 0099d130
void S::Wwise_FUN_0099d130()
{
    f_8 = f_4;
}
