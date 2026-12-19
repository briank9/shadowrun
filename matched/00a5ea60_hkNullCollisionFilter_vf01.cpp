// STATUS: MATCH
// FLAGS: /O2 /Gy

struct hkNullCollisionFilter {
    void vf01(unsigned char* out, int a, int b);
};

// FUNCTION: 00a5ea60
void hkNullCollisionFilter::vf01(unsigned char* out, int a, int b) {
    *out = 1;
}
