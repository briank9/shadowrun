// STATUS: MATCH
// DOES: [Animation] Returns the 32-bit value at offset 0x24 of the object.
struct Unk_Obj_0x24 {
    unsigned int FUN_004a1220();
};
// FUNCTION: 004a1220
unsigned int Unk_Obj_0x24::FUN_004a1220() { return *(unsigned int*)((char*)this + 0x24); }
