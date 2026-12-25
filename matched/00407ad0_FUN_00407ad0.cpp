// STATUS: MATCH
// DOES: [Core] Returns the 32-bit value at offset 0x20 of the object.
struct Unk_Obj_0x20 {
    unsigned int FUN_00407ad0();
};
// FUNCTION: 00407ad0
unsigned int Unk_Obj_0x20::FUN_00407ad0() { return *(unsigned int*)((char*)this + 0x20); }
