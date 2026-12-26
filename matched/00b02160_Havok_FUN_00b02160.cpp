// STATUS: MATCH
// FLAGS: /O2 /Gy /GS- /EHs-c-
// DOES: [Physics] Works out a corner of a box from its number and moves it to the space of the other box.
// NAME: hkBoxBoxCollisionDetection_calcCorner_00b02160
typedef float hkReal;

struct hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    inline void setMul4(const hkVector4& a, const hkVector4& b) { for (int i = 0; i < 4; i++) (&x)[i] = (&a.x)[i] * (&b.x)[i]; }
    __forceinline void _setTransformedInversePos(const struct hkTransform& t, const hkVector4& v);
};
struct hkTransform {
    hkVector4 c[4];
    __forceinline const hkReal& operator()(int r, int k) const { return c[k](r); }
};
__forceinline void hkVector4::_setTransformedInversePos(const hkTransform& t, const hkVector4& v) {
    hkReal v0 = v(0) - t(0,3);
    hkReal v1 = v(1) - t(1,3);
    hkReal v2 = v(2) - t(2,3);
    hkVector4& d = *this;
    d(0) = t(0,0)*v0 + t(1,0)*v1 + t(2,0)*v2;
    d(1) = t(0,1)*v0 + t(1,1)*v1 + t(2,1)*v2;
    d(2) = t(0,2)*v0 + t(1,2)*v1 + t(2,2)*v2;
    d(3) = 0.0f;
}
struct OutPoint {
    hkVector4 m_position;       // +0x00
    hkVector4 m_local;          // +0x10
    char pad20[0x10];
    hkReal m_sign;              // +0x30
    int pad34;
    unsigned m_key;             // +0x38
};
extern const hkVector4 g_signTable[8];
struct PairInfo { unsigned char m_key; unsigned char m_flags;
  hkReal sign() const { hkReal f = 1.0f; *(unsigned*)&f |= (m_flags >> 3) << 31; return f; }
  const hkVector4& corner() const { return *(const hkVector4*)((const char*)g_signTable + ((m_flags & 0xe0) >> 1)); } };   // 0x00fea630
struct XformCtx {
    char pad00[0x20];
    hkTransform m_transform;    // +0x20
    hkVector4 m_extents;        // +0x60
    void TransformVertex(OutPoint* out, const PairInfo* p);
};
// FUNCTION: 00b02160
void XformCtx::TransformVertex(OutPoint* out, const PairInfo* p) {
    out->m_key = p->m_key; out->m_sign = p->sign();
    const hkVector4& c = p->corner(); out->m_position.setMul4(m_extents, c);
    out->m_local._setTransformedInversePos(m_transform, out->m_position);
}
