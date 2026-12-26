// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Works out the box around a height field for a given position and extra margin.
// NAME: hkSampledHeightFieldShape_getAabb
typedef float hkReal;
struct hkTransform;
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline void setMul4(hkReal rs, const hkVector4& a) { hkReal r = rs; x = r * a.x; y = r * a.y; z = r * a.z; w = r * a.w; }

};
struct hkAabb;
struct hkAabbUtil { static void __cdecl calcAabb(const hkTransform& t, const hkVector4& halfExtents, const hkVector4& center, hkReal extraRadius, hkAabb& out); };
template<class T> __forceinline T min2(T x, T y) { return x < y ? x : y; }
template<class T> __forceinline T max2(T x, T y) { return x > y ? x : y; }
struct hkHeightFieldShape {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void getAabb(const hkTransform& t, hkReal tol, hkAabb& out);
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual hkReal getHeightAt(int x, int z) const;
    char pad4[0xc];
};
struct hkSampledHeightFieldShape : hkHeightFieldShape {
    virtual void getAabb(const hkTransform& t, hkReal tol, hkAabb& out);
    int m_xRes;                       // +0x10
    int m_zRes;                       // +0x14
    hkReal m_heightCenter;            // +0x18
    int pad1c;
    hkVector4 m_intToFloatScale;      // +0x20
    hkVector4 m_floatToIntScale;      // +0x30
    hkVector4 m_floatToIntOffsetFloorCorrected; // +0x40
    hkVector4 m_extents;              // +0x50
};
// FUNCTION: 00a6eb40
void hkSampledHeightFieldShape::getAabb(const hkTransform& t, hkReal tol, hkAabb& out)
{
    hkReal minH = getHeightAt(0, 0);
    hkReal maxH = minH;
    if (m_extents.y < 0.0f) {
        for (int i = 0; i < m_xRes; ++i) {
            for (int j = 0; j < m_zRes; ++j) {
                hkReal h = getHeightAt(i, j);
                minH = min2(minH, h);
                maxH = max2(maxH, h);
            }
        }
        minH *= m_intToFloatScale.y;
        maxH *= m_intToFloatScale.y;
        hkReal tmp = minH;
        minH = min2(minH, maxH);
        maxH = max2(tmp, maxH);
        m_heightCenter = (minH + maxH) * 0.5f;
        m_extents.y = maxH - minH;
    }
    hkVector4 center, halfExtents; center.setMul4(0.5f, m_extents);
    halfExtents = center;
    center.y = m_heightCenter;
    hkAabbUtil::calcAabb(t, halfExtents, center, tol, out);
}
