// STATUS: MATCH
// FLAGS: /O2 /Gy

struct hkNullCollisionFilter {
    void vf00(unsigned char* out, int a, int b, int c, int d, int e);
};

// FUNCTION: 00a5ea40
void hkNullCollisionFilter::vf00(unsigned char* out, int a, int b, int c, int d, int e) {
    *out = 1;
}
