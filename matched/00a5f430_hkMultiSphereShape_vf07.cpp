// STATUS: 39%
// FUNCTION: 0x00a5f430
// FLAGS: /O2 /Gy /GS-
struct Buf32_a5f430 { char data[32]; };
extern "C" int hk_00a5f1a0(void* p, void* s, int n, Buf32_a5f430* b);
extern "C" int hk_00a5eb70(void* s, Buf32_a5f430* b1, Buf32_a5f430* b2, int idx, void* p);
struct hkMultiSphereShape {
    char pad0[0x10];
    int m_10;
    char pad1[0xc];
    char m_20;
    void vf07(bool* out, void* p, int unused);
};
void hkMultiSphereShape::vf07(bool* out, void* p, int unused) {
    Buf32_a5f430 b1, b2;
    int idx = hk_00a5f1a0(p, &m_20, m_10, &b1);
    int res = hk_00a5eb70(&m_20, &b1, &b2, idx, p);
    *out = (res != -1);
}
