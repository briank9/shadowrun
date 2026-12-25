// STATUS: MATCH (automatch: twin of 00b46e40)
// DOES: [Shared] Returns the 32-bit value at offset 0x14 of the object.
struct Unk_Obj_0x20 {
    unsigned int FUN_00407ad0();
};
// FUNCTION: 004ef210
unsigned int Unk_Obj_0x20::FUN_00407ad0() { return *(unsigned int*)((char*)this + 0x14); }
