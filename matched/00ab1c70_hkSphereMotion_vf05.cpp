// STATUS: 51.9% aligned stack slot [esp] vs [esp+0xc] and coalesced zeroing of diagonal
// FLAGS: /O2 /Gy /EHsc
#include <intrin.h>
struct Mat3 {
    float m[12];
};
struct hkSphereMotion {
    char pad0[0xd0];
    float m_mass;
    void __thiscall vf05(Mat3* out);
};
// FUNCTION: 00ab1c70
void __thiscall hkSphereMotion::vf05(Mat3* out) {
    __declspec(align(16)) float inv = 1.0f / m_mass;
    out->m[0] = 0.0f; out->m[1] = 0.0f; out->m[2] = 0.0f; out->m[3] = 0.0f;
    out->m[4] = 0.0f; out->m[5] = 0.0f; out->m[6] = 0.0f; out->m[7] = 0.0f;
    out->m[8] = 0.0f; out->m[9] = 0.0f; out->m[10] = 0.0f; out->m[11] = 0.0f;
    out->m[0] = inv;
    out->m[5] = inv;
    out->m[10] = inv;
}
