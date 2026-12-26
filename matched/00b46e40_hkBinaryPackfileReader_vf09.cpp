// STATUS: MATCH
// DOES: [Animation] Returns the value at +0x14 of the object; virtual function 09 of hkBinaryPackfileReader.
// NAME: hkBinaryPackfileReader_GetValue_14
struct Unk_Obj_0x20 {
    unsigned int FUN_00407ad0();
};
// FUNCTION: 00b46e40
unsigned int Unk_Obj_0x20::FUN_00407ad0() { return *(unsigned int*)((char*)this + 0x14); }
