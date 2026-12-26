// STATUS: MATCH (automatch: template copyfield)
// DOES: [Audio] Copies the value at +0x08 of the object to +0x0c; virtual function 07 in the vtable 00f64d40.
// NAME: Wwise_Obj_Copy_009c5a80
struct S {
    char pad_0[0x8];
    int f_8;
    int f_c;
    void Wwise_FUN_009c5a80();
};

// FUNCTION: 009c5a80
void S::Wwise_FUN_009c5a80()
{
    f_c = f_8;
}
