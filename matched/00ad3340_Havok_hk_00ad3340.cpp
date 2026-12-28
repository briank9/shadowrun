// OLD VERSION, kept for reference, do not work on it: matched/00ad3340_hk_00ad3340.cpp matches 100%.
// STATUS: 16.6%
// DOES: [Physics] Constraint atom: after a constraint was worked out, blends the speeds of both bodies with the noted ones by a factor (kind 0x17).
// FLAGS: /O2 /Gy
// FUNCTION: 00ad3340 ?hk_00ad3340@Foo_00ad3340@Havok@@QAEXHHPAMH0H@Z

namespace Havok {

struct Foo_00ad3340 {
    char pad[0x20];
    float m_20;

    void hk_00ad3340(int a1, int a2, float* a3, int a4, float* a5, int a6);
};

} // namespace Havok

extern "C" {
    float g_1985fb0 = 0.0f;
    float g_1985fb4 = 0.0f;
    float g_1985fb8 = 0.0f;
    float g_1985fbc = 0.0f;
    float g_1985fc0 = 0.0f;
    float g_1985fc4 = 0.0f;
    float g_1985fc8 = 0.0f;
    float g_1985fcc = 0.0f;
    float g_1985fd0 = 0.0f;
    float g_1985fd4 = 0.0f;
    float g_1985fd8 = 0.0f;
    float g_1985fdc = 0.0f;
    float g_1985fe0 = 0.0f;
    float g_1985fe4 = 0.0f;
    float g_1985fe8 = 0.0f;
    float g_1985fec = 0.0f;
}

void Havok::Foo_00ad3340::hk_00ad3340(int a1, int a2, float* a3, int a4, float* a5, int a6) {
    (void)a1; (void)a2; (void)a4; (void)a6;
    float f = m_20;
    float invF = 1.0f - f;

    a3[0] = a3[0] * f + g_1985fb0 * invF;
    a3[1] = a3[1] * f + g_1985fb4 * invF;
    a3[2] = a3[2] * f + g_1985fb8 * invF;
    a3[3] = a3[3] * f + g_1985fbc * invF;
    a3[4] = a3[4] * f + g_1985fc0 * invF;
    a3[5] = a3[5] * f + g_1985fc4 * invF;
    a3[6] = a3[6] * f + g_1985fc8 * invF;
    a3[7] = a3[7] * f + g_1985fcc * invF;

    a5[0] = a5[0] * f + g_1985fd0 * invF;
    a5[1] = a5[1] * f + g_1985fd4 * invF;
    a5[2] = a5[2] * f + g_1985fd8 * invF;
    a5[3] = a5[3] * f + g_1985fdc * invF;
    a5[4] = a5[4] * f + g_1985fe0 * invF;
    a5[5] = a5[5] * f + g_1985fe4 * invF;
    a5[6] = a5[6] * f + g_1985fe8 * invF;
    a5[7] = a5[7] * f + g_1985fec * invF;
}
