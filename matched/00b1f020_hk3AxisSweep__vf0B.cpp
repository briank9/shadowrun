// FUNCTION: 0x00b1f020
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /GS- /MT /fp:precise
// STATUS: MATCH
// DOES: [Physics] Returns the lower corner and the size of the space that the search structure covers.
// NAME: hk3AxisSweep_getExtents_00b1f020

struct Vec4 {
    float x, y, z, w;
};

struct hk3AxisSweep {
    char pad0[0x40];
    Vec4 m_offset;
    char pad50[0x10];
    Vec4 m_scale;

    void vf0B(Vec4& outOffset, Vec4& outScale);
};

void hk3AxisSweep::vf0B(Vec4& outOffset, Vec4& outScale) {
    outOffset.x = -m_offset.x;
    outOffset.y = -m_offset.y;
    outOffset.z = -m_offset.z;
    outOffset.w = -m_offset.w;
    outScale.x = m_scale.x;
    outScale.y = m_scale.y;
    outScale.z = m_scale.z;
    *(volatile float*)&outScale.w = m_scale.w;
    *(volatile float*)&outScale.w = 1.0f;
    outScale.x = (float)((float)(1.0f / outScale.x) * (double)65532.0f);
    outScale.y = (float)((float)(1.0f / outScale.y) * (double)65532.0f);
    outScale.z = (float)((float)(1.0f / outScale.z) * (double)65532.0f);
    outScale.w = (float)((float)(1.0f / outScale.w) * (double)65532.0f);
    outScale.x += outOffset.x;
    outScale.y += outOffset.y;
    outScale.z += outOffset.z;
    outScale.w += outOffset.w;
}
