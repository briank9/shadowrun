// STATUS: MATCH
// DOES: [Physics] Works out the box around the limited plane at a transform.
// NAME: hkPlaneShape_getAabb
// FUNCTION: 00a5c2f0
extern "C" void __cdecl hkPlane_vf06_helper(void* a1, void* p30, void* p20, float a2, void* a3);
struct hkPlaneShape {
    char pad[0x20];
    char m_20[0x10];
    char m_30[0x10];
    void vf06(void* a1, float a2, void* a3);
};
void hkPlaneShape::vf06(void* a1, float a2, void* a3) {
    hkPlane_vf06_helper(a1, m_30, m_20, a2, a3);
}
