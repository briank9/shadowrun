// STATUS: MATCH (x87 zero stores, returns this)
// FLAGS: /O2 /Gy
// DOES: [Physics] Clears +0x00 and +0x04 of the object and returns the object.
// NAME: Havok_Obj_Clear_00ab5b90
struct Obj {
    float f_0;
    float f_4;
    Obj* FUN_00ab5b90();
};

// FUNCTION: 00ab5b90
Obj* Obj::FUN_00ab5b90()
{
    f_4 = f_0 = 0.0f; return this;
}
