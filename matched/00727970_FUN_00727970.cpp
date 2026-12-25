// STATUS: MATCH (automatch: twin of 004a3870)
// DOES: [Shared] Returns the 32-bit value at offset 0x38 of the object.
struct Unk_Obj_0x38 {
    unsigned int FUN_00727970();
};
// FUNCTION: 00727970
unsigned int Unk_Obj_0x38::FUN_00727970() { return *(unsigned int*)((char*)this + 0x38); }
