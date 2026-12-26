// STATUS: MATCH (automatch: template copyfield)
// DOES: [Audio] Copies the value at +0x28 of the object to +0x2c; virtual function 0E in the vtable 00f63484 and 11 more classes.
// NAME: Wwise_Obj_Copy_009c18b0
struct S {
    char pad_0[0x28];
    int f_28;
    int f_2c;
    void Wwise_FUN_009c18b0();
};

// FUNCTION: 009c18b0
void S::Wwise_FUN_009c18b0()
{
    f_2c = f_28;
}
