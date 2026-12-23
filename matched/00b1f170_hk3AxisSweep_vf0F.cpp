// STATUS: MATCH
// FLAGS: /O2 /Gy /GS- /EHs-c-
// DOES: [Physics] Shifts the origin of the broad phase and returns the shift that was really applied.
typedef float hkReal;
__declspec(align(16)) struct hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkVector4() {}
    __forceinline hkVector4(hkReal a, hkReal b, hkReal c, hkReal d = 0) { x = a; y = b; z = c; w = d; }
    __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d = 0) { x = a; y = b; z = c; w = d; }
    __forceinline void setNeg4(const hkVector4& v) { x = -v.x; y = -v.y; z = -v.z; w = -v.w; }
    __forceinline void add4(const hkVector4& v) { x += v.x; y += v.y; z += v.z; w += v.w; }
    __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
};

struct hk3AxisSweep {
    virtual void vf00(); virtual void vf01(); virtual void vf02(); virtual void vf03();
    virtual void vf04(); virtual void vf05(); virtual void vf06(); virtual void vf07();
    virtual void vf08(); virtual void vf09(); virtual void vf0A(); virtual void vf0B();
    virtual void vf0C(); virtual void vf0D();
    virtual void vf0E(const hkVector4& shift, hkVector4& effectiveShift, int pairs);
    virtual void vf0F(const hkVector4& shift, hkVector4& effectiveShift, int pairs);

    char pad10[0x30];
    hkVector4 m_offsetLow;   // +0x40
    hkVector4 m_offsetHigh;  // +0x50
    hkVector4 m_scale;       // +0x60
};

// FUNCTION: 00b1f170
void hk3AxisSweep::vf0F(const hkVector4& shift, hkVector4& effectiveShift, int pairs) {
    hkVector4 delta;
    {
        hkVector4 neg; neg.setNeg4(shift);
        vf0E(neg, delta, pairs);
    }
    m_offsetLow.add4(delta);
    {
        hkVector4 one; one.set(1.0f / m_scale.x, 1.0f / m_scale.y, 1.0f / m_scale.z);
        m_offsetHigh.setAdd4(m_offsetLow, one);
    }
    effectiveShift.setNeg4(delta);
}
