// STATUS: MATCH
// DOES: [Physics] Works out the box around the shape at a transform from its stored middle and half size.
// NAME: hkMoppEmbeddedShape_getAabb
// FUNCTION: 00a60780
extern "C" void __cdecl hkMopp_vf06_helper(void* a1, void* p20, void* p30, float a2, void* a3);
struct hkMoppEmbeddedShape {
    char pad[0x20];
    char m_20[0x10];
    char m_30[0x10];
    void vf06(void* a1, float a2, void* a3);
};
void hkMoppEmbeddedShape::vf06(void* a1, float a2, void* a3) {
    hkMopp_vf06_helper(a1, m_20, m_30, a2, a3);
}
