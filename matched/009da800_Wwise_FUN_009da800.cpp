// STATUS: MATCH (automatch: template stores)
// DOES: [Audio] Clears the bits 40 in the value at +0x88 of the object; virtual function 03 in the vtable 00f658c8 and 4 more classes.
// NAME: Wwise_Obj_Clear_009da800
struct S {
    char pad_0[0x88];
    int f_88;
    void Wwise_FUN_009da800();
};

// FUNCTION: 009da800
void S::Wwise_FUN_009da800()
{
    f_88 &= 0xffffffbf;
}
