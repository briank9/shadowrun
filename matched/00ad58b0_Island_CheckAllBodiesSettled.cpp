// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Tells whether all bodies of an island move so little that they may fall asleep.
// NAME: hkRigidMotionUtil_AreBodiesSettled
struct Body {
    char pad_0[0xa];
    unsigned char a;      // 0xa
    char pad_b;
    unsigned char c;      // 0xc
    char pad_d[0xb0 - 0xd];
    float scale;          // 0xb0
    char pad_b4[0xe0 - 0xb4];
    float lx, ly, lz;     // 0xe0
    char pad_ec[0xf0 - 0xec];
    float ax, ay, az;     // 0xf0
    char pad_fc[0x10c - 0xfc];
    float t0;             // 0x10c
    char pad_110[0x11c - 0x110];
    float t1;             // 0x11c
};

extern const double g_one;
inline float ClampOne(float x) { if (x > g_one) return 1.0f; return x; }

// FUNCTION: 00ad58b0
bool Island_CheckAllBodiesSettled(void* info, char** bodies, int n, int offset)
{
    for (int i = n - 1; i >= 0; i--) {
        const Body* b = (const Body*)(*bodies + offset);
        float f = ClampOne(b->scale);
        float ang = b->ax * b->ax + b->ay * b->ay + b->az * b->az;
        float lin = b->lx * b->lx + b->ly * b->ly + b->lz * b->lz;
        float v = f * f * ang + lin;
        float e = v * 0.25 - 0.010000000298023226;
        if ((b->a & 0x7f) > (b->c & 0x7f)) {
            if (e > b->t0)
                return false;
        } else {
            if (e > b->t1)
                return false;
        }
        bodies++;
    }
    return true;
}
