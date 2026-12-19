// STATUS: MATCH
// FLAGS: /O2 /Gy

struct hkNullCollisionFilter {
    void vf00(unsigned char* out, int a, int b, int c, int d);
};

// FUNCTION: 00a5ea50
void hkNullCollisionFilter::vf00(unsigned char* out, int a, int b, int c, int d) {
    *out = 1;
}
