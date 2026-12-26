// STATUS: MATCH (automatch: template stores)
// DOES: [Audio] Clears +0x8c of the object; virtual function 02 in the vtable 00f65890 and 2 more classes.
// NAME: Wwise_Obj_Clear_009dae70
struct S {
    char pad_0[0x8c];
    char f_8c;
    void Wwise_FUN_009dae70();
};

// FUNCTION: 009dae70
void S::Wwise_FUN_009dae70()
{
    f_8c = 0;
}
