// STATUS: MATCH (automatch: template stores)
// DOES: [Audio] Clears +0x84 of the object; virtual function 0B in the vtable 00f65890 and 2 more classes.
// NAME: Wwise_Obj_Clear_009dae90
struct S {
    char pad_0[0x84];
    char f_84;
    void Wwise_FUN_009dae90();
};

// FUNCTION: 009dae90
void S::Wwise_FUN_009dae90()
{
    f_84 = 0;
}
