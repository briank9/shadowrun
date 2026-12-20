// FUNCTION: 00a6eb40
// STATUS: PARTIAL
// FLAGS: /O2 /Ob2
struct __declspec(align(16)) hkVec4 { float x, y, z, w; };
extern "C" void __cdecl hk_00a5c650(const void* t, const hkVec4* halfExt, const hkVec4* center, float tol, void* out);
struct hkSampledHeightFieldShape {
    virtual void pad0();
    virtual void pad1();
    virtual void pad2();
    virtual void pad3();
    virtual void pad4();
    virtual void pad5();
    virtual void pad6();
    virtual void pad7();
    virtual void pad8();
    virtual void pad9();
    virtual float getHeightAt(int x, int z);
    int m_xRes;
    int m_zRes;
    float m_yCenter;
    int pad1c[2];
    float m_yScale;
    int pad28[10];
    hkVec4 m_extents;
    void __thiscall getAabb(const void* t, float tol, void* out);
};
void __thiscall hkSampledHeightFieldShape::getAabb(const void* t, float tol, void* out) {
    float minH = getHeightAt(0, 0);
    float maxH = minH;
    if (m_extents.y < 0.0f) {
        for (int i = 0; i < m_xRes; ++i) {
            for (int j = 0; j < m_zRes; ++j) {
                float h = getHeightAt(i, j);
                if (h <= minH) minH = h;
                if (h >= maxH) maxH = h;
            }
        }
        minH *= m_yScale;
        maxH *= m_yScale;
        float lo = (minH < maxH) ? minH : maxH;
        float hi = (minH > maxH) ? minH : maxH;
        m_yCenter = (lo + hi) * 0.5f;
        m_extents.y = hi - lo;
    }
    hkVec4 halfExt;
    halfExt.x = m_extents.x * 0.5f;
    halfExt.y = m_extents.y * 0.5f;
    halfExt.z = m_extents.z * 0.5f;
    halfExt.w = m_extents.w * 0.5f;
    hkVec4 center;
    center.x = halfExt.x;
    center.y = m_yCenter;
    center.z = halfExt.z;
    center.w = halfExt.w;
    hk_00a5c650(t, &halfExt, &center, tol, out);
}
