// STATUS: MATCH
// DOES: [Animation] Returns the value at +0x20 of the object; virtual function 04 of hkDeltaCompressedSkeletalAnimation.
// NAME: hkDeltaCompressedSkeletalAnimation_GetValue_20
struct Unk_Obj_0x20 {
    unsigned int FUN_00407ad0();
};
// FUNCTION: 00a408e0
unsigned int Unk_Obj_0x20::FUN_00407ad0() { return *(unsigned int*)((char*)this + 0x20); }
