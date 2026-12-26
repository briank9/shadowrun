// STATUS: MATCH (automatch: template stores)
// DOES: [Audio] Clears +0x46 of the object; virtual function 05 in the vtable 00f6540c (DirectSound output).
// NAME: Wwise_Obj_Clear_009d1d90
struct S {
    char pad_0[0x46];
    char f_46;
    void Wwise_FUN_009d1d90();
};

// FUNCTION: 009d1d90
void S::Wwise_FUN_009d1d90()
{
    f_46 = 0;
}
