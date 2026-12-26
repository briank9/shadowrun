// STATUS: MATCH
// DOES: [Physics] Sets the value behind the first argument to 1; virtual function 00 of hkPairwiseCollisionFilter.
// FUNCTION: 00b563e0
struct hkPairwiseCollisionFilter {
    void vf00(unsigned char* out, int, int, int, int);
};
void hkPairwiseCollisionFilter::vf00(unsigned char* out, int, int, int, int) { *out = 1; }
