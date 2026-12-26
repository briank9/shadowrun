// STATUS: MATCH
// DOES: [Audio] Copies the value at +0x00 of the object to +0x04, stores the value at +0x00 of the object at +0x00 at +0x00 and returns the object.
// NAME: Wwise_Obj_Init_00993d40
struct S {
    void** f_0;
    void** f_4;
    S* Wwise_FUN_00993d40();
};

// FUNCTION: 00993d40
S* S::Wwise_FUN_00993d40()
{
    f_4 = f_0;
    f_0 = (void**)*f_0;
    return this;
}
