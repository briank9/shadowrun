// STATUS: 27.4% (written from disassembly, hk3AxisSweep::vf0F)
// FUNCTION: 0x00b1f170
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT

struct __declspec(align(16)) hkVec4 {
    float x, y, z, w;
};
extern const double g_d_f1cd60;
struct hk3AxisSweep {
    virtual void vf00(); virtual void vf01(); virtual void vf02(); virtual void vf03();
    virtual void vf04(); virtual void vf05(); virtual void vf06(); virtual void vf07();
    virtual void vf08(); virtual void vf09(); virtual void vf0A(); virtual void vf0B();
    virtual void vf0C(); virtual void vf0D();
    virtual void vf0E(const hkVec4& negMin, hkVec4& outDelta, int a3);

    char pad04[0x2c];
    hkVec4 m_offset; // +0x40
    hkVec4 m_50;     // +0x50
    hkVec4 m_scale;  // +0x60

    void vf0F(const hkVec4& minIn, hkVec4& outNegDelta, int a3);
};

void hk3AxisSweep::vf0F(const hkVec4& minIn, hkVec4& outNegDelta, int a3) {
    hkVec4 negMin;
    negMin.x = -minIn.x;
    negMin.y = -minIn.y;
    negMin.z = -minIn.z;
    negMin.w = -minIn.w;
    hkVec4 delta;
    vf0E(negMin, delta, a3);
    float dx = delta.x;
    float dy = delta.y;
    float dz = delta.z;
    float dw = delta.w;
    m_offset.x = m_offset.x + dx;
    m_offset.y = m_offset.y + dy;
    m_offset.z = m_offset.z + dz;
    m_offset.w = m_offset.w + dw;
    float ix = 1.0f / m_scale.x;
    float iy = 1.0f / m_scale.y;
    float iz = 1.0f / m_scale.z;
    m_50.x = m_offset.x + ix;
    m_50.y = m_offset.y + iy;
    m_50.z = m_offset.z + iz;
    m_50.w = (float)((double)m_offset.w + g_d_f1cd60);
    outNegDelta.x = -dx;
    outNegDelta.y = -dy;
    outNegDelta.z = -dz;
    outNegDelta.w = -dw;
}
