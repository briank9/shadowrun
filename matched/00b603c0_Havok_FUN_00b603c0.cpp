// STATUS: PARTIAL 84.7%
// FLAGS: /O2 /Gy
// FUNCTION: 00b603c0
// NAME: Havok_FUN_00b603c0

struct Mat3 {
    unsigned char pad00[0x50];
    float m0; // +0x50
    unsigned char pad54[0x10];
    float m1; // +0x64
    unsigned char pad68[0x10];
    float m2; // +0x78
};

static inline float Max2A(float a, float b) {
    return a > b ? a : b;
}

static inline float Max2B(float a, float b) {
    return a < b ? b : a;
}

void Havok_FUN_00b603c0(float denom, Mat3* m) {
    float mx = Max2A(Max2A(m->m0, m->m1), m->m2);
    float thresh = mx / denom;
    m->m0 = Max2A(m->m0, thresh);
    m->m1 = Max2B(thresh, m->m1);
    m->m2 = Max2B(thresh, m->m2);
}
