// STATUS: MATCH
// DOES: [Audio] Clears +0x04 of the object.
// NAME: Wwise_Obj_Clear_009e11a0
struct S {
    int f_0;
    float f_4;
    void Wwise_FUN_009e11a0();
};

// FUNCTION: 009e11a0
void S::Wwise_FUN_009e11a0()
{
    f_4 = 0.0f;
}
