// STATUS: MATCH
// DOES: [Physics] Returns the value at +0x38 of the object; virtual function 02 of hkPairwiseCollisionFilter.
// NAME: hkPairwiseCollisionFilter_GetValue_38
struct Unk_Obj_0x38 {
    unsigned int FUN_004a3870();
};
// FUNCTION: 00b565f0
unsigned int Unk_Obj_0x38::FUN_004a3870() { return *(unsigned int*)((char*)this + 0x38); }
