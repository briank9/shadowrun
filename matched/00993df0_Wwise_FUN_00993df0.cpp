// STATUS: MATCH (automatch: template copyfield)
// DOES: [Audio] Copies the value at +0x04 of the object to +0x08.
// NAME: Wwise_Obj_Copy_00993df0
struct S {
    char pad_0[0x4];
    int f_4;
    int f_8;
    void Wwise_FUN_00993df0();
};

// FUNCTION: 00993df0
void S::Wwise_FUN_00993df0()
{
    f_8 = f_4;
}
