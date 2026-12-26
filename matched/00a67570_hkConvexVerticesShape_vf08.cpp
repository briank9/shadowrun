// STATUS: MATCH
// DOES: [Physics] Returns the value at +0x4c of the object; virtual function 08 of hkConvexVerticesShape.
// NAME: hkConvexVerticesShape_GetValue_4c
struct Unk_Obj_0x20 {
    unsigned int FUN_00407ad0();
};
// FUNCTION: 00a67570
unsigned int Unk_Obj_0x20::FUN_00407ad0() { return *(unsigned int*)((char*)this + 0x4c); }
