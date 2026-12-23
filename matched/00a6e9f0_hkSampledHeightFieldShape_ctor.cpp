// STATUS: MATCH
// FLAGS: /O2 /Gy /GS-
// DOES: [Physics] Builds a Havok height field shape from its settings: resolution, extents, height centre and the scales between samples and metres.
typedef float hkReal;
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    hkVector4() {}
    __forceinline hkVector4& operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; return *this; }
    __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
    __forceinline void mul4(const hkVector4& a) { x *= a.x; y *= a.y; z *= a.z; w *= a.w; }
    __forceinline void setMul4(hkReal s, const hkVector4& a) { x = s * a.x; y = s * a.y; z = s * a.z; w = s * a.w; }
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
};
hkReal hk_00b3ed00();

struct hkBaseObject { virtual ~hkBaseObject(); };
struct hkReferencedObject : hkBaseObject {
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;
    hkReferencedObject() : m_referenceCount(1) {}
    virtual ~hkReferencedObject();
};
struct __declspec(novtable) hkShape : hkReferencedObject {
    int m_userData;
    int m_type;
    hkShape(int type) : m_userData(0), m_type(type) {}
};
struct hkSampledHeightFieldBaseCinfo {
    hkVector4 m_scale;
    int m_xRes;
    int m_zRes;
    hkReal m_minHeight;
    hkReal m_maxHeight;
};
struct hkSampledHeightFieldShape : hkShape {
    int m_xRes;
    int m_zRes;
    hkReal m_heightCenter;
    hkVector4 m_intToFloatScale;
    hkVector4 m_floatToIntScale;
    hkVector4 m_floatToIntOffsetFloorCorrected;
    hkVector4 m_extents;

    hkSampledHeightFieldShape(const hkSampledHeightFieldBaseCinfo& ci);
    virtual ~hkSampledHeightFieldShape();
};

// FUNCTION: 00a6e9f0
hkSampledHeightFieldShape::hkSampledHeightFieldShape(const hkSampledHeightFieldBaseCinfo& ci) : hkShape(0x16) {
    m_xRes = ci.m_xRes;
    m_zRes = ci.m_zRes;
    m_extents.set(ci.m_xRes - 1.0f, ci.m_maxHeight - ci.m_minHeight, ci.m_zRes - 1.0f, 0.0f);
    m_extents.mul4(ci.m_scale);
    if (ci.m_minHeight > ci.m_maxHeight) {
        m_heightCenter = -1.0f;
        m_extents(1) = -1.0f;
    } else {
        m_heightCenter = (ci.m_maxHeight + ci.m_minHeight) * 0.5f;
    }
    m_intToFloatScale = ci.m_scale;
    m_floatToIntScale.set(1.0f / ci.m_scale(0), 1.0f / ci.m_scale(1), 1.0f / ci.m_scale(2), 0.0f);
    hkVector4 off;
    off.setMul4(hk_00b3ed00(), m_intToFloatScale);
    off(1) = 0.0f;
    m_floatToIntOffsetFloorCorrected = off;
}
