// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Works out the box around the box shape at a transform.
// NAME: hkBoxShape_getAabb
extern "C" void __cdecl hk_00a56a80(void* a, void* halfExtents, float radius, void* out);
struct hkBoxShape {
    unsigned char m_pad[0x10];
    float m_radius;
    unsigned char m_pad2[0xc];
    unsigned char m_halfExtents;
    void vf06(void* a, float b, void* out);
};
// FUNCTION: 00a6c070
void hkBoxShape::vf06(void* a, float b, void* out) {
    hk_00a56a80(a, &m_halfExtents, m_radius + b, out);
}
