// STATUS: MATCH (gen: bool B05t)
// DOES: [Audio] Returns whether the value at +0x7c of the object is not zero; virtual function 1E in the vtable 00f638a0 (switch container) and 9 more classes.
// NAME: Wwise_Check_Field_009b6bc0
// Wwise_FUN_009b6bc0 (9 bytes), see tools/match/gen_bool.py
struct S {
    char pad_0[0x7c];
    volatile int f;                          // +0x7c
    bool Wwise_FUN_009b6bc0();
};

// FUNCTION: 009b6bc0
bool S::Wwise_FUN_009b6bc0()
{
    return f != 0 ? true : false;
}
