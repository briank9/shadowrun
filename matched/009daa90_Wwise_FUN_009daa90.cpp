// STATUS: MATCH
// DOES: [Audio] Clears +0x08, +0x0c and +0x10 of the object.
// NAME: Wwise_Obj_Clear_009daa90
struct S {
    char pad_0[0x8];
    int f_8;
    int f_c;
    int f_10;
    void Wwise_FUN_009daa90();
};

// FUNCTION: 009daa90
void S::Wwise_FUN_009daa90()
{
    f_8 = 0;
    f_c = 0;
    f_10 = 0;
}
