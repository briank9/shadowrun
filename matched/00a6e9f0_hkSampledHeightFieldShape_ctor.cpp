// STATUS: 7.7% x87 extents/reciprocal scheduling differs
// FLAGS: /O2 /Gy
struct Vec4 {
    float x, y, z, w;
};

struct Cinfo {
    Vec4 m_scale;
    int m_xRes;
    int m_zRes;
    float m_minHeight;
    float m_maxHeight;
};

extern float g_negOne;
extern "C" float hk_00b3ed00();

struct hkBaseShape {
    unsigned short m_memSizeAndFlags;
    unsigned short m_refCount;
    int m_userData;
    int m_type;
    virtual void v0();
    hkBaseShape(int type) {
        m_refCount = 1;
        m_userData = 0;
        m_type = type;
    }
};

struct hkSampledHeightFieldShape : hkBaseShape {
    int m_xRes;
    int m_zRes;
    float m_heightCenter;
    int pad1c;
    Vec4 m_intToFloatScale;
    Vec4 m_floatToIntScale;
    Vec4 m_floatToIntOffsetFloorCorrected;
    Vec4 m_extents;

    hkSampledHeightFieldShape(const Cinfo* ci);
};

// FUNCTION: 00a6e9f0
hkSampledHeightFieldShape::hkSampledHeightFieldShape(const Cinfo* ci) : hkBaseShape(0x16) {
    m_xRes = ci->m_xRes;
    m_zRes = ci->m_zRes;
    m_extents.x = (float)ci->m_xRes - 1.0f;
    m_extents.y = ci->m_maxHeight - ci->m_minHeight;
    m_extents.z = (float)ci->m_zRes - 1.0f;
    m_extents.w = 0.0f;
    m_extents.x *= ci->m_scale.x;
    m_extents.y *= ci->m_scale.y;
    m_extents.z *= ci->m_scale.z;
    m_extents.w *= ci->m_scale.w;
    if (ci->m_minHeight <= ci->m_maxHeight) {
        m_heightCenter = (ci->m_maxHeight + ci->m_minHeight) * 0.5f;
    } else {
        m_heightCenter = g_negOne;
        m_extents.y = g_negOne;
    }
    m_intToFloatScale = ci->m_scale;
    m_floatToIntScale.x = 1.0f / ci->m_scale.x;
    m_floatToIntScale.y = 1.0f / ci->m_scale.y;
    m_floatToIntScale.z = 1.0f / ci->m_scale.z;
    m_floatToIntScale.w = 0.0f;
    float f = hk_00b3ed00();
    m_floatToIntOffsetFloorCorrected.x = f * m_intToFloatScale.x;
    m_floatToIntOffsetFloorCorrected.y = 0.0f;
    m_floatToIntOffsetFloorCorrected.z = f * m_intToFloatScale.z;
    m_floatToIntOffsetFloorCorrected.w = f * m_intToFloatScale.w;
}
