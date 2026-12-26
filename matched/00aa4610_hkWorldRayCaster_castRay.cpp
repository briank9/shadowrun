// STATUS: pending
// DOES: [Physics] Sends a ray through the world and reports hits to a collector.
// NAME: hkWorldRayCaster_castRay
// FUNCTION: 00aa4610
extern void* g_vft;
struct __declspec(align(16)) LocalCaster {
    void* vptr;
    int pad04[15];
    int m_40;
    int m_44;
    int pad48[2];
    LocalCaster() : vptr(&g_vft), m_40(0), m_44(0) {}
    void cast(int a, int b, int c, int d, int e);
};
struct hkWorldRayCaster {
    char pad00[0x54];
    int m_54;
    char pad58[0x14];
    int m_6c;
    void f(int a, int b);
};
void hkWorldRayCaster::f(int a, int b) {
    LocalCaster c;
    c.cast(m_54, a, m_6c, 0, b);
}
