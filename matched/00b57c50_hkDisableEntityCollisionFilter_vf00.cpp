// STATUS: MATCH
// FUNCTION: 00b57c50
struct hkDisableEntityCollisionFilter {
    void vf00(unsigned char* out, int, int, int, int, int);
};
void hkDisableEntityCollisionFilter::vf00(unsigned char* out, int, int, int, int, int) { *out = 1; }
