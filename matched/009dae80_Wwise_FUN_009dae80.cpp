// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
// DOES: [Audio] Sets +0x84 of the object to 1 and returns 1; virtual function 0A in the vtable 00f65890 and 2 more classes.
// NAME: Wwise_Obj_SetValues_009dae80
struct S {
    char pad_0[0x84];
    bool f_84;
    int Wwise_FUN_009dae80();
};
// FUNCTION: 009dae80
int S::Wwise_FUN_009dae80() { f_84 = true; return 1; }
