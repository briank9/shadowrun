// STATUS: MATCH
// FLAGS: /O2 /Gy /EHs-c-
// DOES: [Physics] Tests a moving sphere against a height field: moves its way by the radius and casts it like a ray.
// NAME: hkSampledHeightFieldShape_castSphere
struct hkBool { char m_bool; __forceinline hkBool(bool b) { m_bool = (char)b; } __forceinline hkBool(const hkBool& o) { m_bool = o.m_bool; } };
struct __declspec(align(16)) V4 { float x, y, z, w; };
struct Aabb12 { int i[12]; };
struct Box { struct R { float x, y, z, w; float a[4]; float c[4]; } r; float m_30; float m_34; };
typedef __declspec(align(16)) Box::R Loc;
struct hkSampledHeightFieldShape {
    char pad[0x24];
    float m_24;
    void Inner(const void* b, void* p2, hkBool flag, float f, void* p3);   // 0xa6ecb0
    void vf09(const Box* b, void* p2, void* p3);
};
// FUNCTION: 00a70540
void hkSampledHeightFieldShape::vf09(const Box* b, void* p2, void* p3) {
    float off = b->m_30;
    Loc local = b->r;
    if (m_24 > 0.0f) off = -off;
    local.y += off; local.a[1] += off;
    Inner(&local, p2, true, b->m_34, p3);
}
