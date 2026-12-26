// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Sets the value behind the first argument to 1; virtual function 00 of hkNullCollisionFilter.
// NAME: hkNullCollisionFilter_Obj_SetValues_00a5ea50

struct hkNullCollisionFilter {
    void vf00(unsigned char* out, int a, int b, int c, int d);
};

// FUNCTION: 00a5ea50
void hkNullCollisionFilter::vf00(unsigned char* out, int a, int b, int c, int d) {
    *out = 1;
}
