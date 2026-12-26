// STATUS: MATCH
// DOES: [Physics] Sets the value behind the first argument to 1; virtual function 00 of hkDisableEntityCollisionFilter.
// FUNCTION: 00b57c60
struct hkDisableEntityCollisionFilter {
    void vf00(unsigned char* out, int, int, int, int);
};
void hkDisableEntityCollisionFilter::vf00(unsigned char* out, int, int, int, int) { *out = 1; }
