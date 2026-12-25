// STATUS: MATCH (automatch: twin of 00a67570)
// DOES: [Shared] Returns the 32-bit value at offset 0x4c of the object.
struct Unk_Obj_0x20 {
    unsigned int FUN_00407ad0();
};
// FUNCTION: 00659180
unsigned int Unk_Obj_0x20::FUN_00407ad0() { return *(unsigned int*)((char*)this + 0x4c); }
