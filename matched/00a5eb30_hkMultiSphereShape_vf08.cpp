// STATUS: MATCH
// DOES: [Physics] Returns the value at +0x10 of the object; virtual function 08 of hkMultiSphereShape.
// NAME: hkMultiSphereShape_GetValue_10
struct Unk_Obj_0x20 {
    unsigned int FUN_00407ad0();
};
// FUNCTION: 00a5eb30
unsigned int Unk_Obj_0x20::FUN_00407ad0() { return *(unsigned int*)((char*)this + 0x10); }
