// STATUS: MATCH
// DOES: [Physics] Snaps the stored limit to the current value when both are close, then returns the smaller of the two (limit -1 means no limit).
// FLAGS: /O2 /Gy /GS-
// FUNCTION: 00ac49c0 ?hk_00ac49c0@Foo@@QAEMXZ
#include <math.h>
static inline float hkMin(float a, float b) { return a < b ? a : b; }

struct Foo {
    unsigned char pad[0x14];
    float m_14;
    float m_18;
    float m_1c;
    float m_20;
    __forceinline float Get() const { if (m_1c == -1.0f) return m_14; return hkMin(m_14, m_1c); }
    float hk_00ac49c0();
};

float Foo::hk_00ac49c0() {
    if (m_1c != -1.0f) {
        float d = (float)fabs(m_1c - m_14);
        if (d < m_20) {
            m_1c = m_14;
        }
    }
    return Get();
}
