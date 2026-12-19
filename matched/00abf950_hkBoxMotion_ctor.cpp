// STATUS: pending
// FUNCTION: 00abf950
// FLAGS: /O2 /Gy /EHsc /MD
extern void* g_vft;
struct hkMotion {
    void* vptr;
    int m_04;
    unsigned char m_08;
    char pad09[0xc7];
    hkMotion(int a, int b, int c);
};
struct hkBoxMotion : hkMotion {
    float m_d0[4];
    hkBoxMotion(int a, int b);
};
hkBoxMotion::hkBoxMotion(int a, int b) : hkMotion(a, b, 0) {
    vptr = &g_vft;
    m_d0[0] = 1.0f;
    m_d0[1] = 1.0f;
    m_d0[2] = 1.0f;
    m_d0[3] = 1.0f;
    m_08 = 4;
}
