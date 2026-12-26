// STATUS: MATCH
// DOES: [Animation] Returns the value at +0x00 of the object; used by hkVersion_LowerBodyBonesToMask and 18 more functions.
// NAME: GetValue_00_00bd9110
struct Obj_GetFirstDwordB {
    unsigned int FUN_00bd9110();
};
// FUNCTION: 00bd9110
unsigned int Obj_GetFirstDwordB::FUN_00bd9110() { return *(unsigned int*)this; }
