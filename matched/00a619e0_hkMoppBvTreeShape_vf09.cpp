// STATUS: MATCH
// FLAGS: /O2 /Gy /GS-
// DOES: [Physics] Looks for all triangles in a turned box with the Mopp tree.
// NAME: hkMoppBvTreeShape_queryObb
struct __declspec(align(16)) Aligned_a619e0 {
    char data[0x40];
    void compute(void* m18, int a, int b, float c, int d);
};
struct hkMoppBvTreeShape {
    char pad[0x18];
    void* m_18;
    void vf09(int a, int b, float c, int d);
};

// FUNCTION: 00a619e0
void hkMoppBvTreeShape::vf09(int a, int b, float c, int d)
{
    Aligned_a619e0 buf;
    buf.compute(m_18, a, b, c, d);
}
