// STATUS: MATCH
// DOES: [Physics] Sets the value behind the first argument to 1; virtual function 00 of hkDisableEntityCollisionFilter.
// NAME: hkDisableEntityCollisionFilter_Obj_SetValues_00b57c50
// FUNCTION: 00b57c50
struct hkDisableEntityCollisionFilter {
    void vf00(unsigned char* out, int, int, int, int, int);
};
void hkDisableEntityCollisionFilter::vf00(unsigned char* out, int, int, int, int, int) { *out = 1; }
