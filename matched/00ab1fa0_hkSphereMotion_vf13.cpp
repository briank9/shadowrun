// FUNCTION: 0x00ab1fa0
// STATUS: PARTIAL (88.9%)
// FLAGS: /O2 /Gy /EHsc
struct hkSphereMotion {
    char pad[0xd0];
    float a[4];
    char pade0[0x10];
    float b[4];
    void vf13(const float* p);
};
void hkSphereMotion::vf13(const float* p) {
    b[0] += a[0] * p[0];
    b[1] += a[1] * p[1];
    b[2] += a[2] * p[2];
    b[3] += a[3] * p[3];
}
