// STATUS: MATCH
// DOES: [Animation] Returns the value at +0x00 of the object; used by hkVersion_PackDeltaCompressedAnimation and 20 more functions.
// NAME: GetValue_00_00bd9100
struct Obj_GetFirstDwordA {
    unsigned int FUN_00bd9100();
};
// FUNCTION: 00bd9100
unsigned int Obj_GetFirstDwordA::FUN_00bd9100() { return *(unsigned int*)this; }
