// STATUS: MATCH
// DOES: [Physics] Sets the value behind the first argument to 1; virtual function 01 of hkPairwiseCollisionFilter.
// NAME: hkPairwiseCollisionFilter_Obj_SetValues_00b563f0
// FUNCTION: 00b563f0
struct hkPairwiseCollisionFilter {
    void vf01(unsigned char* out, int, int);
};
void hkPairwiseCollisionFilter::vf01(unsigned char* out, int, int) { *out = 1; }
