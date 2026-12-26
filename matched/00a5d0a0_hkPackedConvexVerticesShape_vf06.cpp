// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Works out the box around a packed convex shape for a given position and extra margin.
// NAME: hkPackedConvexVerticesShape_getAabb
struct __declspec(align(16)) hkVec4 {
    float x, y, z, w;
};

struct hkPackedConvexVerticesShape {
    char pad00[0x10];
    float m_radius;
    char pad14[0x0c];
    hkVec4 m_aabbCenter;
    hkVec4 m_aabbHalfExtents;

    void vf06(void* a, float extraRadius, void* c) const;
};

extern "C" void __cdecl hk_00a5c650(void* a, const hkVec4* half, const hkVec4* center, float radius, void* c);

// FUNCTION: 00a5d0a0
void hkPackedConvexVerticesShape::vf06(void* a, float extraRadius, void* c) const {
    hkVec4 half;
    half.x = (float)(m_aabbHalfExtents.x * 0.5);
    half.y = (float)(m_aabbHalfExtents.y * 0.5);
    half.z = (float)(m_aabbHalfExtents.z * 0.5);
    half.w = (float)(m_aabbHalfExtents.w * 0.5);
    hkVec4 center;
    center.x = m_aabbCenter.x + half.x;
    center.y = m_aabbCenter.y + half.y;
    center.z = m_aabbCenter.z + half.z;
    center.w = m_aabbCenter.w + half.w;
    hk_00a5c650(a, &half, &center, m_radius + extraRadius, c);
}
