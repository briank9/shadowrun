// FLAGS: /O2 /Gy /GS-
// FUNCTION: 00ab27e0 ?hk_00ab27e0@@YIXPBMPAUOut@@@Z
struct Out {
    unsigned char pad[0x20];
    float val;
};

static inline float hkMin(float a, float b) { return a < b ? a : b; }

void __fastcall hk_00ab27e0(const float* v, Out* out) {
    float m = hkMin(hkMin(v[0], v[1]), v[2]);
    if (m < 0.5f) {
        out->val = m * 0.2;
    } else {
        out->val = 0.1f;
    }
}
