// STATUS: 94.2% exact 104B, al/edx vs cl/eax on return store
// FLAGS: /O2 /Gy /EHsc
extern "C" float g_eps;
struct Sub {
    char* __thiscall check(char* out, float eps);
};
struct hkLimitedHingeConstraintData {
    char pad0[0x20];
    Sub m_20;
    char pad21[0x3f];
    Sub m_60;
    char pad61[0x41];
    char m_a2;
    char pada3[0x1f];
    char m_c2;
    void __thiscall vf02(char* out);
};
// FUNCTION: 00abaa20
void __thiscall hkLimitedHingeConstraintData::vf02(char* out) {
    char t1, t2;
    *out = (*m_20.check(&t1, g_eps) && *m_60.check(&t2, g_eps) && (!m_a2 || m_c2));
}
