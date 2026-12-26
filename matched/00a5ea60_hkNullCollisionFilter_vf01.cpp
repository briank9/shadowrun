// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Sets the value behind the first argument to 1; virtual function 01 of hkNullCollisionFilter.
// NAME: hkNullCollisionFilter_Obj_SetValues_00a5ea60

struct hkNullCollisionFilter {
    void vf01(unsigned char* out, int a, int b);
};

// FUNCTION: 00a5ea60
void hkNullCollisionFilter::vf01(unsigned char* out, int a, int b) {
    *out = 1;
}
