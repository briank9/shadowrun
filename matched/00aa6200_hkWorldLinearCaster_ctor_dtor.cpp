// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /GS-
// DOES: [Physics] Moves a shape along a line through the world and reports hits to a collector.
// NAME: hkWorldLinearCaster_linearCast
extern "C" void* vt_caster[];
extern "C" float g_initFloat;
struct Body {
    char pad0[0x38];
    int m_38;
};
struct Caster {
    void* vt;
    char pad4[0x4c];
    float m_50;
    char pad54[0xc];
    void __thiscall cast(int a, int b, int c, int d, Body* e, int f, int g, int h);
};
struct hkWorldLinearCaster {
    char pad0[0x54];
    int m_54;
    char pad58[0x10];
    Body* m_68;
    int m_6c;
    void __thiscall vf(int p1, int p2, int p3, int p4);
};
// FUNCTION: 00aa6200
void __thiscall hkWorldLinearCaster::vf(int p1, int p2, int p3, int p4) {
    __declspec(align(16)) Caster c;
    c.vt = vt_caster;
    c.m_50 = g_initFloat;
    c.cast(m_54, p1, p2, m_6c ? (m_6c + 8) : 0, m_68, m_68->m_38, p3, p4);
}
