// STATUS: pending
// FUNCTION: 00a68080
// FLAGS: /O2 /Gy /EHsc /MD
// DOES: [Physics] Works out the box around the shape at a transform from its stored middle and half size.
// NAME: hkConvexVerticesShape_getAabb
extern void __cdecl helper(int a, void* b, void* c, float r, int e);
struct hkConvexVerticesShape {
    char pad00[0x10];
    float m_radius;
    char pad14[0x0c];
    char m_20[0x10];
    char m_30[0x10];
    void vf06(int a, float r, int e);
};
void hkConvexVerticesShape::vf06(int a, float r, int e) {
    helper(a, m_20, m_30, m_radius + r, e);
}
