// STATUS: pending
// DOES: [Physics] Sends a ray through the world without a stored search and reports hits to a collector.
// NAME: hkSimpleWorldRayCaster_castRay
// FUNCTION: 00aa5260
extern void* g_vft;
struct __declspec(align(16)) LocalCaster {
    void* vptr;
    int pad04[11];
    int m_30;
    int m_34;
    int pad38[2];
    LocalCaster() : vptr(&g_vft), m_30(0), m_34(0) {}
    void cast(int a, int b, int c, int d, int e);
};
struct hkSimpleWorldRayCaster {
    char pad00[0x54];
    int m_54;
    char pad58[0x14];
    int m_6c;
    void f(int a, int b);
};
void hkSimpleWorldRayCaster::f(int a, int b) {
    LocalCaster c;
    c.cast(m_54, a, m_6c, 0, b);
}
