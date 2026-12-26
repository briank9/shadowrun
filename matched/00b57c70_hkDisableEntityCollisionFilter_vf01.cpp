// STATUS: MATCH
// DOES: [Physics] Sets the value behind the first argument to 1; virtual function 01 of hkDisableEntityCollisionFilter.
// NAME: hkDisableEntityCollisionFilter_Obj_SetValues_00b57c70
// FUNCTION: 00b57c70
struct hkDisableEntityCollisionFilter {
    void vf01(unsigned char* out, int, int);
};
void hkDisableEntityCollisionFilter::vf01(unsigned char* out, int, int) { *out = 1; }
