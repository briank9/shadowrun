// STATUS: MATCH
// DOES: [Shared] Returns the 32-bit value at offset 0x38 of the object.
struct Unk_Obj_0x38 {
    unsigned int FUN_004a3870();
};
// FUNCTION: 004a3870
unsigned int Unk_Obj_0x38::FUN_004a3870() { return *(unsigned int*)((char*)this + 0x38); }
