// STATUS: 6.8% all calls, frame size (0xf4) and block layout match, about 9 of 10 instructions line up; left: x87 load order and spills in some transforms, two setMul4 tails not merged
// FLAGS: /O2 /Gy
// DOES: [Physics] Refreshes the contact points between two boxes, then looks for a new closest point and adds the corners around it.
// NOTE: hkpBoxBoxCollisionDetection::calcManifold (class of 00b02bd0, 00b026b0); numbered helpers are one copy per call site and emit no extra code.
typedef float hkReal;
typedef unsigned int hkUint32;
typedef unsigned char hkUint8;
typedef unsigned short hkUint16;
template<class T> __forceinline T J_(T x) { return x ? x : x; }
extern "C" double fabs(double);
#pragma intrinsic(fabs)
__forceinline float fabsfA(float x) { return ((float)fabs((double)x)); }
__forceinline hkReal hkFabs(hkReal r) { return fabsfA(r); }
__forceinline hkReal hkMin(hkReal a, hkReal b) { return a < b ? a : b; }
struct hkBool {
    char m_bool;
    __forceinline hkBool() {}
    __forceinline hkBool(bool b) : m_bool(b) {}
    __forceinline operator bool() const { return m_bool != 0; }
};
struct hkTransform; struct hkRotation;
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    __forceinline void setMul4P(const hkVector4& a, const hkVector4& b) { const hkVector4* p = &b; x = a.x * p->x; y = a.y * p->y; z = a.z * p->z; w = a.w * p->w; }
    void setMul3(const hkRotation& m, const hkVector4& v);           // 0xb3c140
    void setMul3Transpose(const hkRotation& m, const hkVector4& v);  // 0xb3c0c0
    __forceinline void setTransformedInversePos(const hkTransform& t, const hkVector4& v);
    __forceinline void setRotatedInverseDir(const hkRotation& t, const hkVector4& v);
    __forceinline void setAll(hkReal a) { x = a; y = a; z = a; w = a; }
    __forceinline void setAbs4(const hkVector4& v) { x = hkFabs(v.x); y = hkFabs(v.y); z = hkFabs(v.z); w = hkFabs(v.w); }
    __forceinline void setNeg4(const hkVector4& v) { x = -v.x; y = -v.y; z = -v.z; w = -v.w; }
    __forceinline int lessZeroMask() const { return (x < 0.0f ? 8 : 0) + (y < 0.0f ? 4 : 0) + (z < 0.0f ? 2 : 0) + (w < 0.0f ? 1 : 0); }
    __forceinline void setPosV(const hkTransform& t, double v0, double v1, double v2);
    __forceinline void setInvV(const hkTransform& t, double p0, double p1, double p2);
    __forceinline void setPosV_0(const hkTransform& t, double v0, double v1, double v2);
    __forceinline void setMul4X_0(hkReal rs, const hkVector4& v) { const hkReal* ps = &rs; const hkReal s = *ps; x = s * J_(&v)->x; y = v.y * s; z = v.z * s; w = v.w * s; }
    __forceinline void setPosV_1(const hkTransform& t, double v0, double v1, double v2);
    __forceinline void setMul4Y_0(hkReal rs, const hkVector4& v) { const hkReal* ps = &rs; const hkReal s = *ps; x = s * J_(&v)->x; y = v.y * s; z = v.z * s; w = v.w * s; }
    __forceinline void setPosV_2(const hkTransform& t, double v0, double v1, double v2);
    __forceinline void setRotatedDir_0(const hkRotation& t, const hkVector4& v);
    __forceinline void setPosV_3(const hkTransform& t, double v0, double v1, double v2);
    __forceinline void setInvV_0(const hkTransform& t, double p0, double p1, double p2);
    __forceinline void setMul4X_1(hkReal rs, const hkVector4& v) { const hkReal* ps = &rs; const hkReal s = *ps; x = s * J_(&v)->x; y = v.y * s; z = v.z * s; w = v.w * s; }
    __forceinline void setMul4X_2(hkReal rs, const hkVector4& v) { const hkReal* ps = &rs; const hkReal s = *ps; x = s * J_(&v)->x; y = v.y * s; z = v.z * s; w = v.w * s; }
    __forceinline void setRotatedDir_1(const hkRotation& t, const hkVector4& v);
    __forceinline void setPosV_4(const hkTransform& t, double v0, double v1, double v2);
    __forceinline void setMul4X_3(hkReal rs, const hkVector4& v) { const hkReal* ps = &rs; const hkReal s = *ps; x = s * J_(&v)->x; y = v.y * s; z = v.z * s; w = v.w * s; }
    __forceinline void setPosV_5(const hkTransform& t, double v0, double v1, double v2);
    __forceinline void setMul4Y_1(hkReal rs, const hkVector4& v) { const hkReal* ps = &rs; const hkReal s = *ps; x = s * J_(&v)->x; y = v.y * s; z = v.z * s; w = v.w * s; }
    __forceinline void setPosV_6(const hkTransform& t, double v0, double v1, double v2);
    __forceinline void setRotatedDir_2(const hkRotation& t, const hkVector4& v);
    __forceinline void setPosV_7(const hkTransform& t, double v0, double v1, double v2);
    __forceinline void setMul4X_4(hkReal rs, const hkVector4& v) { const hkReal* ps = &rs; const hkReal s = *ps; x = s * J_(&v)->x; y = v.y * s; z = v.z * s; w = v.w * s; }
    __forceinline void setPosV_8(const hkTransform& t, double v0, double v1, double v2);
    __forceinline void setMul4Y_2(hkReal rs, const hkVector4& v) { const hkReal* ps = &rs; const hkReal s = *ps; x = s * J_(&v)->x; y = v.y * s; z = v.z * s; w = v.w * s; }
    __forceinline void setPosV_9(const hkTransform& t, double v0, double v1, double v2);
    __forceinline void setRotatedDir_3(const hkRotation& t, const hkVector4& v);
    __forceinline hkReal lengthSquared3_0() const { const double a = x, b = y, c = z; return (hkReal)(a * a + b * b + c * c); }
    __forceinline hkReal dot3Z_0(const hkVector4& a) const { return J_(this)->x * a.x + y * a.y + z * a.z; }
    __forceinline void setPosV_10(const hkTransform& t, double v0, double v1, double v2);
    __forceinline hkReal lengthSquared3_1() const { const double a = x, b = y, c = z; return (hkReal)(a * a + b * b + c * c); }
    __forceinline hkReal dot3Z_1(const hkVector4& a) const { return J_(this)->x * a.x + y * a.y + z * a.z; }
    __forceinline void setPosV_11(const hkTransform& t, double v0, double v1, double v2);
    __forceinline hkReal lengthSquared3_2() const { const double a = x, b = y, c = z; return (hkReal)(a * a + b * b + c * c); }
    __forceinline hkReal dot3Z_2(const hkVector4& a) const { return J_(this)->x * a.x + y * a.y + z * a.z; }
    __forceinline void setPosV_12(const hkTransform& t, double v0, double v1, double v2);
    __forceinline void setMul4X_5(hkReal rs, const hkVector4& v) { const hkReal* ps = &rs; const hkReal s = *ps; x = s * J_(&v)->x; y = v.y * s; z = v.z * s; w = v.w * s; }
    __forceinline void setPosV_13(const hkTransform& t, double v0, double v1, double v2);
    __forceinline void setPosV_14(const hkTransform& t, double v0, double v1, double v2);
    __forceinline void setMul4X_7(hkReal rs, const hkVector4& v) { const hkReal* ps = &rs; const hkReal s = *ps; x = s * J_(&v)->x; y = v.y * s; z = v.z * s; w = v.w * s; }
    __forceinline void setPosV_15(const hkTransform& t, double v0, double v1, double v2);
    __forceinline void setPosV_16(const hkTransform& t, double v0, double v1, double v2);
    __forceinline void setRotatedDir_4(const hkRotation& t, const hkVector4& v);
    __forceinline void setPosV_17(const hkTransform& t, double v0, double v1, double v2);
    __forceinline void setRotatedDir_5(const hkRotation& t, const hkVector4& v);
    __forceinline void setRotatedDir_6(const hkRotation& t, const hkVector4& v);
    __forceinline hkReal dot3Z_3(const hkVector4& a) const { return J_(this)->x * a.x + y * a.y + z * a.z; }
    __forceinline void setMul4X_9(hkReal rs, const hkVector4& v) { const hkReal* ps = &rs; const hkReal s = *ps; x = s * J_(&v)->x; y = v.y * s; z = v.z * s; w = v.w * s; }
    __forceinline hkReal dot3Z_4(const hkVector4& a) const { return J_(this)->x * a.x + y * a.y + z * a.z; }
    __forceinline void setRotatedInverseDir_0(const hkRotation& t, const hkVector4& v);
    __forceinline void setRotatedInverseDir_1(const hkRotation& t, const hkVector4& v);
    __forceinline void setRotatedInverseDir_2(const hkRotation& t, const hkVector4& v);
    __forceinline void setZero4() { x = y = z = w = 0.0f; }
    __forceinline void setTransformedPos(const hkTransform& t, const hkVector4& v);
    __forceinline void setRotatedDir(const hkRotation& t, const hkVector4& v);
};
struct hkRotation {
    hkVector4 m_col0, m_col1, m_col2;
    __forceinline const hkVector4& getColumn(int i) const { return (&m_col0)[i]; }
    __forceinline const hkReal& operator()(int r, int c) const { return getColumn(c)(r); }
};
struct hkTransform {
    hkRotation m_rotation; hkVector4 m_translation;
    __forceinline const hkRotation& getRotation() const { return m_rotation; }
    __forceinline const hkVector4& getColumn(int i) const { return m_rotation.getColumn(i); }
    __forceinline const hkReal& operator()(int r, int c) const { return (&m_rotation.m_col0)[c](r); }
};
__forceinline void hkVector4::setTransformedPos(const hkTransform& t, const hkVector4& v) {
    const double v1 = v(1); const double v0 = v(0); const double v2 = v(2);
    hkVector4& d = *this;
    d(0) = t(0,0)*v0 + t(0,1)*v1 + t(0,2)*v2 + t(0,3);
    d(1) = t(1,0)*v0 + t(1,1)*v1 + t(1,2)*v2 + t(1,3);
    d(2) = t(2,0)*v0 + t(2,1)*v1 + t(2,2)*v2 + t(2,3);
    d(3) = 0;
}
__forceinline void hkVector4::setRotatedDir(const hkRotation& t, const hkVector4& v) {
    hkReal v0 = v(0); hkReal v1 = v(1); hkReal v2 = v(2);
    hkVector4& d = *this;
    d(0) = t(0,0)*v0 + t(0,1)*v1 + t(0,2)*v2;
    d(1) = t(1,0)*v0 + t(1,1)*v1 + t(1,2)*v2;
    d(2) = t(2,0)*v0 + t(2,1)*v1 + t(2,2)*v2;
    d(3) = 0;
}
__forceinline void hkVector4::setRotatedInverseDir(const hkRotation& t, const hkVector4& v) {
    hkReal v0 = v(0); hkReal v1 = v(1); hkReal v2 = v(2);
    hkVector4& d = *this;
    d(0) = t(0,0)*v0 + t(1,0)*v1 + t(2,0)*v2;
    d(1) = t(0,1)*v0 + t(1,1)*v1 + t(2,1)*v2;
    d(2) = t(0,2)*v0 + t(1,2)*v1 + t(2,2)*v2;
    d(3) = 0;
}
__forceinline void hkVector4::setTransformedInversePos(const hkTransform& t, const hkVector4& v) {
    hkReal v0 = v(0) - t(0,3); hkReal v1 = v(1) - t(1,3); hkReal v2 = v(2) - t(2,3);
    hkVector4& d = *this;
    d(0) = t(0,0)*v0 + t(1,0)*v1 + t(2,0)*v2;
    d(1) = t(0,1)*v0 + t(1,1)*v1 + t(2,1)*v2;
    d(2) = t(0,2)*v0 + t(1,2)*v1 + t(2,2)*v2;
    d(3) = 0;
}
__forceinline void hkVector4::setPosV(const hkTransform& t, double v0, double v1, double v2) {
    hkVector4& d = *this;
    d(0) = t(0,0)*v0 + t(0,1)*v1 + t(0,2)*v2 + t(0,3);
    d(1) = t(1,0)*v0 + t(1,1)*v1 + t(1,2)*v2 + t(1,3);
    d(2) = t(2,0)*v0 + t(2,1)*v1 + t(2,2)*v2 + t(2,3);
    d(3) = 0;
}
__forceinline void hkVector4::setInvV(const hkTransform& t, double p0, double p1, double p2) {
    const double v1 = (hkReal)(p1 - t(1,3)); const double v0 = (hkReal)(p0 - t(0,3)); const double v2 = (hkReal)(p2 - t(2,3));
    hkVector4& d = *this;
    d(0) = t(0,0)*v0 + t(1,0)*v1 + t(2,0)*v2;
    d(1) = t(0,1)*v0 + t(1,1)*v1 + t(2,1)*v2;
    d(2) = t(0,2)*v0 + t(1,2)*v1 + t(2,2)*v2;
    d(3) = 0;
}
__forceinline void hkVector4::setPosV_0(const hkTransform& t, double v0, double v1, double v2) {
    hkVector4& d = *this;
    d(0) = t(0,0)*v0 + t(0,1)*v1 + t(0,2)*v2 + t(0,3);
    d(1) = t(1,0)*v0 + t(1,1)*v1 + t(1,2)*v2 + t(1,3);
    d(2) = t(2,0)*v0 + t(2,1)*v1 + t(2,2)*v2 + t(2,3);
    d(3) = 0;
}
__forceinline void hkVector4::setPosV_1(const hkTransform& t, double v0, double v1, double v2) {
    hkVector4& d = *this;
    d(0) = t(0,0)*v0 + t(0,1)*v1 + t(0,2)*v2 + t(0,3);
    d(1) = t(1,0)*v0 + t(1,1)*v1 + t(1,2)*v2 + t(1,3);
    d(2) = t(2,0)*v0 + t(2,1)*v1 + t(2,2)*v2 + t(2,3);
    d(3) = 0;
}
__forceinline void hkVector4::setPosV_2(const hkTransform& t, double v0, double v1, double v2) {
    hkVector4& d = *this;
    d(0) = t(0,0)*v0 + t(0,1)*v1 + t(0,2)*v2 + t(0,3);
    d(1) = t(1,0)*v0 + t(1,1)*v1 + t(1,2)*v2 + t(1,3);
    d(2) = t(2,0)*v0 + t(2,1)*v1 + t(2,2)*v2 + t(2,3);
    d(3) = 0;
}
__forceinline void hkVector4::setRotatedDir_0(const hkRotation& t, const hkVector4& v) {
    const double v1 = v(1); const double v0 = v(0); const double v2 = v(2);
    hkVector4& d = *this;
    d(0) = t(0,0)*v0 + t(0,1)*v1 + t(0,2)*v2;
    d(1) = t(1,0)*v0 + t(1,1)*v1 + t(1,2)*v2;
    d(2) = t(2,0)*v0 + t(2,1)*v1 + t(2,2)*v2;
    d(3) = 0;
}
__forceinline void hkVector4::setPosV_3(const hkTransform& t, double v0, double v1, double v2) {
    hkVector4& d = *this;
    d(0) = t(0,0)*v0 + t(0,1)*v1 + t(0,2)*v2 + t(0,3);
    d(1) = t(1,0)*v0 + t(1,1)*v1 + t(1,2)*v2 + t(1,3);
    d(2) = t(2,0)*v0 + t(2,1)*v1 + t(2,2)*v2 + t(2,3);
    d(3) = 0;
}
__forceinline void hkVector4::setInvV_0(const hkTransform& t, double p0, double p1, double p2) {
    const double v1 = (hkReal)(p1 - t(1,3)); const double v0 = (hkReal)(p0 - t(0,3)); const double v2 = (hkReal)(p2 - t(2,3));
    hkVector4& d = *this;
    d(0) = t(0,0)*v0 + t(1,0)*v1 + t(2,0)*v2;
    d(1) = t(0,1)*v0 + t(1,1)*v1 + t(2,1)*v2;
    d(2) = t(0,2)*v0 + t(1,2)*v1 + t(2,2)*v2;
    d(3) = 0;
}
__forceinline void hkVector4::setRotatedDir_1(const hkRotation& t, const hkVector4& v) {
    const double v1 = v(1); const double v0 = v(0); const double v2 = v(2);
    hkVector4& d = *this;
    d(0) = t(0,0)*v0 + t(0,1)*v1 + t(0,2)*v2;
    d(1) = t(1,0)*v0 + t(1,1)*v1 + t(1,2)*v2;
    d(2) = t(2,0)*v0 + t(2,1)*v1 + t(2,2)*v2;
    d(3) = 0;
}
__forceinline void hkVector4::setPosV_4(const hkTransform& t, double v0, double v1, double v2) {
    hkVector4& d = *this;
    d(0) = t(0,0)*v0 + t(0,1)*v1 + t(0,2)*v2 + t(0,3);
    d(1) = t(1,0)*v0 + t(1,1)*v1 + t(1,2)*v2 + t(1,3);
    d(2) = t(2,0)*v0 + t(2,1)*v1 + t(2,2)*v2 + t(2,3);
    d(3) = 0;
}
__forceinline void hkVector4::setPosV_5(const hkTransform& t, double v0, double v1, double v2) {
    hkVector4& d = *this;
    d(0) = t(0,0)*v0 + t(0,1)*v1 + t(0,2)*v2 + t(0,3);
    d(1) = t(1,0)*v0 + t(1,1)*v1 + t(1,2)*v2 + t(1,3);
    d(2) = t(2,0)*v0 + t(2,1)*v1 + t(2,2)*v2 + t(2,3);
    d(3) = 0;
}
__forceinline void hkVector4::setPosV_6(const hkTransform& t, double v0, double v1, double v2) {
    hkVector4& d = *this;
    d(0) = t(0,0)*v0 + t(0,1)*v1 + t(0,2)*v2 + t(0,3);
    d(1) = t(1,0)*v0 + t(1,1)*v1 + t(1,2)*v2 + t(1,3);
    d(2) = t(2,0)*v0 + t(2,1)*v1 + t(2,2)*v2 + t(2,3);
    d(3) = 0;
}
__forceinline void hkVector4::setRotatedDir_2(const hkRotation& t, const hkVector4& v) {
    const double v1 = v(1); const double v0 = v(0); const double v2 = v(2);
    hkVector4& d = *this;
    d(0) = t(0,0)*v0 + t(0,1)*v1 + t(0,2)*v2;
    d(1) = t(1,0)*v0 + t(1,1)*v1 + t(1,2)*v2;
    d(2) = t(2,0)*v0 + t(2,1)*v1 + t(2,2)*v2;
    d(3) = 0;
}
__forceinline void hkVector4::setPosV_7(const hkTransform& t, double v0, double v1, double v2) {
    hkVector4& d = *this;
    d(0) = t(0,0)*v0 + t(0,1)*v1 + t(0,2)*v2 + t(0,3);
    d(1) = t(1,0)*v0 + t(1,1)*v1 + t(1,2)*v2 + t(1,3);
    d(2) = t(2,0)*v0 + t(2,1)*v1 + t(2,2)*v2 + t(2,3);
    d(3) = 0;
}
__forceinline void hkVector4::setPosV_8(const hkTransform& t, double v0, double v1, double v2) {
    hkVector4& d = *this;
    d(0) = t(0,0)*v0 + t(0,1)*v1 + t(0,2)*v2 + t(0,3);
    d(1) = t(1,0)*v0 + t(1,1)*v1 + t(1,2)*v2 + t(1,3);
    d(2) = t(2,0)*v0 + t(2,1)*v1 + t(2,2)*v2 + t(2,3);
    d(3) = 0;
}
__forceinline void hkVector4::setPosV_9(const hkTransform& t, double v0, double v1, double v2) {
    hkVector4& d = *this;
    d(0) = t(0,0)*v0 + t(0,1)*v1 + t(0,2)*v2 + t(0,3);
    d(1) = t(1,0)*v0 + t(1,1)*v1 + t(1,2)*v2 + t(1,3);
    d(2) = t(2,0)*v0 + t(2,1)*v1 + t(2,2)*v2 + t(2,3);
    d(3) = 0;
}
__forceinline void hkVector4::setRotatedDir_3(const hkRotation& t, const hkVector4& v) {
    const double v1 = v(1); const double v0 = v(0); const double v2 = v(2);
    hkVector4& d = *this;
    d(0) = t(0,0)*v0 + t(0,1)*v1 + t(0,2)*v2;
    d(1) = t(1,0)*v0 + t(1,1)*v1 + t(1,2)*v2;
    d(2) = t(2,0)*v0 + t(2,1)*v1 + t(2,2)*v2;
    d(3) = 0;
}
__forceinline void hkVector4::setPosV_10(const hkTransform& t, double v0, double v1, double v2) {
    hkVector4& d = *this;
    d(0) = t(0,0)*v0 + t(0,1)*v1 + t(0,2)*v2 + t(0,3);
    d(1) = t(1,0)*v0 + t(1,1)*v1 + t(1,2)*v2 + t(1,3);
    d(2) = t(2,0)*v0 + t(2,1)*v1 + t(2,2)*v2 + t(2,3);
    d(3) = 0;
}
__forceinline void hkVector4::setPosV_11(const hkTransform& t, double v0, double v1, double v2) {
    hkVector4& d = *this;
    d(0) = t(0,0)*v0 + t(0,1)*v1 + t(0,2)*v2 + t(0,3);
    d(1) = t(1,0)*v0 + t(1,1)*v1 + t(1,2)*v2 + t(1,3);
    d(2) = t(2,0)*v0 + t(2,1)*v1 + t(2,2)*v2 + t(2,3);
    d(3) = 0;
}
__forceinline void hkVector4::setPosV_12(const hkTransform& t, double v0, double v1, double v2) {
    hkVector4& d = *this;
    d(0) = t(0,0)*v0 + t(0,1)*v1 + t(0,2)*v2 + t(0,3);
    d(1) = t(1,0)*v0 + t(1,1)*v1 + t(1,2)*v2 + t(1,3);
    d(2) = t(2,0)*v0 + t(2,1)*v1 + t(2,2)*v2 + t(2,3);
    d(3) = 0;
}
__forceinline void hkVector4::setPosV_13(const hkTransform& t, double v0, double v1, double v2) {
    hkVector4& d = *this;
    d(0) = t(0,0)*v0 + t(0,1)*v1 + t(0,2)*v2 + t(0,3);
    d(1) = t(1,0)*v0 + t(1,1)*v1 + t(1,2)*v2 + t(1,3);
    d(2) = t(2,0)*v0 + t(2,1)*v1 + t(2,2)*v2 + t(2,3);
    d(3) = 0;
}
__forceinline void hkVector4::setPosV_14(const hkTransform& t, double v0, double v1, double v2) {
    hkVector4& d = *this;
    d(0) = t(0,0)*v0 + t(0,1)*v1 + t(0,2)*v2 + t(0,3);
    d(1) = t(1,0)*v0 + t(1,1)*v1 + t(1,2)*v2 + t(1,3);
    d(2) = t(2,0)*v0 + t(2,1)*v1 + t(2,2)*v2 + t(2,3);
    d(3) = 0;
}
__forceinline void hkVector4::setPosV_15(const hkTransform& t, double v0, double v1, double v2) {
    hkVector4& d = *this;
    d(0) = t(0,0)*v0 + t(0,1)*v1 + t(0,2)*v2 + t(0,3);
    d(1) = t(1,0)*v0 + t(1,1)*v1 + t(1,2)*v2 + t(1,3);
    d(2) = t(2,0)*v0 + t(2,1)*v1 + t(2,2)*v2 + t(2,3);
    d(3) = 0;
}
__forceinline void hkVector4::setPosV_16(const hkTransform& t, double v0, double v1, double v2) {
    hkVector4& d = *this;
    d(0) = t(0,0)*v0 + t(0,1)*v1 + t(0,2)*v2 + t(0,3);
    d(1) = t(1,0)*v0 + t(1,1)*v1 + t(1,2)*v2 + t(1,3);
    d(2) = t(2,0)*v0 + t(2,1)*v1 + t(2,2)*v2 + t(2,3);
    d(3) = 0;
}
__forceinline void hkVector4::setRotatedDir_4(const hkRotation& t, const hkVector4& v) {
    const double v1 = v(1); const double v0 = v(0); const double v2 = v(2);
    hkVector4& d = *this;
    d(0) = t(0,0)*v0 + t(0,1)*v1 + t(0,2)*v2;
    d(1) = t(1,0)*v0 + t(1,1)*v1 + t(1,2)*v2;
    d(2) = t(2,0)*v0 + t(2,1)*v1 + t(2,2)*v2;
    d(3) = 0;
}
__forceinline void hkVector4::setPosV_17(const hkTransform& t, double v0, double v1, double v2) {
    hkVector4& d = *this;
    d(0) = t(0,0)*v0 + t(0,1)*v1 + t(0,2)*v2 + t(0,3);
    d(1) = t(1,0)*v0 + t(1,1)*v1 + t(1,2)*v2 + t(1,3);
    d(2) = t(2,0)*v0 + t(2,1)*v1 + t(2,2)*v2 + t(2,3);
    d(3) = 0;
}
__forceinline void hkVector4::setRotatedDir_5(const hkRotation& t, const hkVector4& v) {
    const double v1 = v(1); const double v0 = v(0); const double v2 = v(2);
    hkVector4& d = *this;
    d(0) = t(0,0)*v0 + t(0,1)*v1 + t(0,2)*v2;
    d(1) = t(1,0)*v0 + t(1,1)*v1 + t(1,2)*v2;
    d(2) = t(2,0)*v0 + t(2,1)*v1 + t(2,2)*v2;
    d(3) = 0;
}
__forceinline void hkVector4::setRotatedDir_6(const hkRotation& t, const hkVector4& v) {
    hkReal v0 = v(0); hkReal v1 = v(1); hkReal v2 = v(2);
    hkVector4& d = *this;
    d(0) = t(0,0)*v0 + t(0,1)*v1 + t(0,2)*v2;
    d(1) = t(1,0)*v0 + t(1,1)*v1 + t(1,2)*v2;
    d(2) = t(2,0)*v0 + t(2,1)*v1 + t(2,2)*v2;
    d(3) = 0;
}
__forceinline void hkVector4::setRotatedInverseDir_0(const hkRotation& t, const hkVector4& v) {
    const double v1 = v(1); const double v0 = v(0); const double v2 = v(2);
    hkVector4& d = *this;
    d(0) = t(0,0)*v0 + t(1,0)*v1 + t(2,0)*v2;
    d(1) = t(0,1)*v0 + t(1,1)*v1 + t(2,1)*v2;
    d(2) = t(0,2)*v0 + t(1,2)*v1 + t(2,2)*v2;
    d(3) = 0;
}
__forceinline void hkVector4::setRotatedInverseDir_1(const hkRotation& t, const hkVector4& v) {
    const double v1 = v(1); const double v0 = v(0); const double v2 = v(2);
    hkVector4& d = *this;
    d(0) = t(0,0)*v0 + t(1,0)*v1 + t(2,0)*v2;
    d(1) = t(0,1)*v0 + t(1,1)*v1 + t(2,1)*v2;
    d(2) = t(0,2)*v0 + t(1,2)*v1 + t(2,2)*v2;
    d(3) = 0;
}
__forceinline void hkVector4::setRotatedInverseDir_2(const hkRotation& t, const hkVector4& v) {
    const double v1 = v(1); const double v0 = v(0); const double v2 = v(2);
    hkVector4& d = *this;
    d(0) = t(0,0)*v0 + t(1,0)*v1 + t(2,0)*v2;
    d(1) = t(0,1)*v0 + t(1,1)*v1 + t(2,1)*v2;
    d(2) = t(0,2)*v0 + t(1,2)*v1 + t(2,2)*v2;
    d(3) = 0;
}
struct Contact {
    hkVector4 pointA, pointB, normal;
    hkReal sign, distance;
    int featureA, featureB;
};
struct hkpFeatureContactPoint { hkUint8 m_featureIdA, m_featureIdB; hkUint16 m_contactPointId; };
struct hkContactPoint { hkVector4 m_position, m_separatingNormal; __forceinline void setDistance(hkReal d) { m_separatingNormal(3) = d; } };
struct hkpProcessCdPoint { hkContactPoint m_contact; hkUint32 m_contactPointId; };
__forceinline void bump(hkpProcessCdPoint*& p) { p++; }
struct hkpProcessCollisionOutput { hkpProcessCdPoint* m_firstFreeContactPoint; void* m_constraintOwner; char pad08[8]; hkpProcessCdPoint m_contactPoints[256];
    __forceinline hkpProcessCdPoint& addPoint() { hkpProcessCdPoint* p = m_firstFreeContactPoint; m_firstFreeContactPoint += 1; return *p; } };
extern const hkVector4 g_cornerSigns[8]; // 0xfea630
extern const hkUint16 g_vertexMasks[7];  // 0xfea6b0
extern "C" hkUint32 __cdecl hkPackNormal(const hkVector4& v);   // 0xb3f0e0
struct hkpBoxBoxManifold {
    hkpFeatureContactPoint m_contactPoints[8];
    hkUint8 m_faceVertexFeatureCount;   // 0x20
    hkUint8 m_numPoints;                // 0x21
    hkBool m_isComplete;                // 0x22
    hkBool m_manifoldNormalInitialized; // 0x23
    hkUint32 m_manifoldNormalB;         // 0x24
    int pad28[2];
    hkVector4 m_manifoldNormalA;        // 0x30
    hkBool findInManifold(const hkpFeatureContactPoint& fcp) const;                    // 0xa94ca0
    int addPoint(const void* bodyA, const void* bodyB, hkpFeatureContactPoint& fcp);   // 0xa94d10
    void removePoint(int index);        // 0xa94d60
    __forceinline int getNumPoints() const { return m_numPoints; }
};
struct hkpContactMgr {
    virtual void f0(); virtual void f1();
    virtual hkUint16 addContactPoint(const void* a, const void* b, const void* input, hkpProcessCollisionOutput& output, const void* toi, hkpProcessCdPoint& point);
    virtual void f3();
    virtual void removeContactPoint(hkUint16 id, void* owner);
};
__forceinline hkUint16 addCP(hkpContactMgr* m, const void* a, const void* b, const void* i, hkpProcessCollisionOutput& o, hkpProcessCdPoint& p) { return m->addContactPoint(a, b, i, o, 0, p); }
struct hkpBoxBoxCollisionDetection {
    const void* m_bodyA; const void* m_bodyB; const void* m_input; hkpContactMgr* m_contactMgr;
    hkpProcessCollisionOutput* m_result;   // 0x10
    const hkTransform* m_wTa;   // 0x14
    const hkTransform* m_wTb;   // 0x18
    char pad1c[4];
    hkTransform m_aTb;          // 0x20
    hkVector4 m_radiusA;        // 0x60
    hkVector4 m_radiusB;        // 0x70
    hkVector4 m_tolerance4;     // 0x80
    hkVector4 m_extA;           // 0x90
    hkVector4 m_extB;           // 0xa0
    hkReal m_tolerance;         // 0xb0
    char padb4[12];
    hkVector4 m_dinA;           // 0xc0
    hkVector4 m_dinB;           // 0xd0
    __forceinline void getContact(hkpProcessCdPoint& out, const hkpFeatureContactPoint& fcp, const Contact& contact) const
    {
    if (contact.featureA <= 2)
    {
        const int f = fcp.m_featureIdA;
        const double p1 = contact.pointB.y; const double p0 = contact.pointB.x; const double p2 = contact.pointB.z;
        out.m_contactPointId = fcp.m_contactPointId;
        out.m_contact.m_position.setPosV_0(*m_wTb, p0, p1, p2);
        out.m_contact.m_separatingNormal.setMul4X_0(-contact.sign, m_wTa->getColumn(f));
        out.m_contact.setDistance(contact.distance);
    }
    else if (contact.featureA <= 6)
    {
        const int f = fcp.m_featureIdA - 4;
        const double p1 = contact.pointA.y; const double p0 = contact.pointA.x; const double p2 = contact.pointA.z;
        out.m_contactPointId = fcp.m_contactPointId;
        out.m_contact.m_position.setPosV_1(*m_wTa, p0, p1, p2);
        out.m_contact.m_separatingNormal.setMul4Y_0(-contact.sign, m_wTb->getColumn(f));
        out.m_contact.setDistance(contact.distance);
    }
    else
    {
        const double p1 = contact.pointA.y; const double p0 = contact.pointA.x; const double p2 = contact.pointA.z;
        out.m_contactPointId = fcp.m_contactPointId;
        out.m_contact.m_position.setPosV_2(*m_wTa, p0, p1, p2);
        out.m_contact.m_separatingNormal.setRotatedDir_0(m_wTa->getRotation(), contact.normal);
        out.m_contact.setDistance(contact.distance);
    }
    }
    __forceinline hkReal getVertexOfB(Contact& contact, const hkpFeatureContactPoint& fcp) const
    {
        hkReal sign = 1.0f;
        *(hkUint32*)&sign |= (fcp.m_featureIdB & ~7) << 28;
        contact.sign = sign; const hkReal& s = sign;
        contact.pointB.setMul4P(*(const hkVector4*)((const char*)g_cornerSigns + ((fcp.m_featureIdB >> 1) & 0x70)), m_radiusB);
        contact.pointA.setTransformedPos(m_aTb, contact.pointB);
        return sign;
    }
    __forceinline hkReal getVertexOfBV(Contact& contact, const hkpFeatureContactPoint& fcp, double& v0, double& v1, double& v2) const
    {
        hkReal sign = 1.0f;
        *(hkUint32*)&sign |= (fcp.m_featureIdB & ~7) << 28;
        contact.sign = sign; const hkReal& s = sign;
        contact.pointB.setMul4P(*(const hkVector4*)((const char*)g_cornerSigns + ((fcp.m_featureIdB >> 1) & 0x70)), m_radiusB);
        v1 = contact.pointB.y; v0 = contact.pointB.x; v2 = contact.pointB.z;
        contact.pointA.setPosV_3(m_aTb, v0, v1, v2);
        return sign;
    }
    __forceinline hkReal getVertexOfA(Contact& contact, const hkpFeatureContactPoint& fcp) const
    {
        hkReal sign = 1.0f;
        *(hkUint32*)&sign |= (fcp.m_featureIdB & ~7) << 28;
        contact.sign = sign;
        contact.pointA.setMul4P(*(const hkVector4*)((const char*)g_cornerSigns + ((fcp.m_featureIdB >> 1) & 0x70)), m_radiusA);
        contact.pointB.setTransformedInversePos(m_aTb, contact.pointA);
        return sign;
    }
    __forceinline hkReal getVertexOfAV(Contact& contact, const hkpFeatureContactPoint& fcp, double& v0, double& v1, double& v2) const
    {
        hkReal sign = 1.0f;
        *(hkUint32*)&sign |= (fcp.m_featureIdB & ~7) << 28;
        contact.sign = sign;
        contact.pointA.setMul4P(*(const hkVector4*)((const char*)g_cornerSigns + ((fcp.m_featureIdB >> 1) & 0x70)), m_radiusA);
        v0 = contact.pointA.x; v1 = contact.pointA.y; v2 = contact.pointA.z;
        contact.pointB.setInvV_0(m_aTb, v0, v1, v2);
        return sign;
    }
    __forceinline bool insideA(const Contact& contact) const
    {
        hkVector4 a = contact.pointA; for (int k = 0; k < 3; k++) a(k) = hkFabs(a(k));
        return a.x < m_extA.x && a.y < m_extA.y && a.z < m_extA.z;
    }
    __forceinline bool insideB(const Contact& contact) const
    {
        hkVector4 a = contact.pointB; for (int k = 0; k < 3; k++) a(k) = hkFabs(a(k));
        return a.x < m_extB.x && a.y < m_extB.y && a.z < m_extB.z;
    }
    __forceinline void fill1(hkpProcessCdPoint& out, const hkpFeatureContactPoint& fcp, const Contact& contact, hkReal s_) const
    {
        out.m_contactPointId = fcp.m_contactPointId; const int c = fcp.m_featureIdA; out.m_contact.m_position.setTransformedPos(*m_wTb, contact.pointB); out.m_contact.m_separatingNormal.setMul4X_1(s_, m_wTa->getColumn(c)); out.m_contact.setDistance(contact.distance);
    }
    __forceinline void fill2(hkpProcessCdPoint& out, const hkpFeatureContactPoint& fcp, const Contact& contact, hkReal s_) const
    {
        out.m_contactPointId = fcp.m_contactPointId; const int c = fcp.m_featureIdA - 4; out.m_contact.m_position.setTransformedPos(*m_wTa, contact.pointA); out.m_contact.m_separatingNormal.setMul4X_2(s_, m_wTb->getColumn(c)); out.m_contact.setDistance(contact.distance);
    }
    __forceinline void fill3(hkpProcessCdPoint& out, const hkpFeatureContactPoint& fcp, const Contact& contact, hkReal s_) const
    {
        out.m_contactPointId = fcp.m_contactPointId;  out.m_contact.m_position.setTransformedPos(*m_wTa, contact.pointA); out.m_contact.m_separatingNormal.setRotatedDir_1(m_wTa->getRotation(), contact.normal); out.m_contact.setDistance(contact.distance);
    }
    void initWorkVariables() const;                                                             // 0xa82560
    hkBool calcContact(Contact& contact) const;                                                 // 0xafdda0
    int checkIntersection(const hkVector4& tolerance) const;                                    // 0xafcd60
    int findClosestPoint(hkpBoxBoxManifold& m, hkpFeatureContactPoint& fcp, Contact& c) const;  // 0xafe920
    void checkCompleteness(hkpBoxBoxManifold& m, int planeMaskA, int planeMaskB) const;         // 0xafc8a0
    void calcManifold(hkpBoxBoxManifold& manifold);
    __forceinline int tryToAddPoint(hkpBoxBoxManifold& manifold, const Contact& contact, hkpFeatureContactPoint& fcp);
    __forceinline void getContactB(hkpProcessCdPoint& out, const hkpFeatureContactPoint& fcp, const Contact& contact, double v0, double v1, double v2) const
    {
    if (contact.featureA <= 2)
    {
        const int f = fcp.m_featureIdA;
        out.m_contactPointId = fcp.m_contactPointId;
        out.m_contact.m_position.setPosV_4(*m_wTb, v0, v1, v2);
        out.m_contact.m_separatingNormal.setMul4X_3(-contact.sign, m_wTa->getColumn(f));
        out.m_contact.setDistance(contact.distance);
    }
    else if (contact.featureA <= 6)
    {
        const int f = fcp.m_featureIdA - 4;
        const double p1 = contact.pointA.y; const double p0 = contact.pointA.x; const double p2 = contact.pointA.z;
        out.m_contactPointId = fcp.m_contactPointId;
        out.m_contact.m_position.setPosV_5(*m_wTa, p0, p1, p2);
        out.m_contact.m_separatingNormal.setMul4Y_1(-contact.sign, m_wTb->getColumn(f));
        out.m_contact.setDistance(contact.distance);
    }
    else
    {
        const double p1 = contact.pointA.y; const double p0 = contact.pointA.x; const double p2 = contact.pointA.z;
        out.m_contactPointId = fcp.m_contactPointId;
        out.m_contact.m_position.setPosV_6(*m_wTa, p0, p1, p2);
        out.m_contact.m_separatingNormal.setRotatedDir_2(m_wTa->getRotation(), contact.normal);
        out.m_contact.setDistance(contact.distance);
    }
    }
    __forceinline int tryToAddPointB(hkpBoxBoxManifold& manifold, const Contact& contact, hkpFeatureContactPoint& fcp, double v0, double v1, double v2);
    __forceinline void getContactA(hkpProcessCdPoint& out, const hkpFeatureContactPoint& fcp, const Contact& contact, double v0, double v1, double v2) const
    {
    if (contact.featureA <= 2)
    {
        const int f = fcp.m_featureIdA;
        const double p1 = contact.pointB.y; const double p0 = contact.pointB.x; const double p2 = contact.pointB.z;
        out.m_contactPointId = fcp.m_contactPointId;
        out.m_contact.m_position.setPosV_7(*m_wTb, p0, p1, p2);
        out.m_contact.m_separatingNormal.setMul4X_4(-contact.sign, m_wTa->getColumn(f));
        out.m_contact.setDistance(contact.distance);
    }
    else if (contact.featureA <= 6)
    {
        const int f = fcp.m_featureIdA - 4;
        out.m_contactPointId = fcp.m_contactPointId;
        out.m_contact.m_position.setPosV_8(*m_wTa, v0, v1, v2);
        out.m_contact.m_separatingNormal.setMul4Y_2(-contact.sign, m_wTb->getColumn(f));
        out.m_contact.setDistance(contact.distance);
    }
    else
    {
        out.m_contactPointId = fcp.m_contactPointId;
        out.m_contact.m_position.setPosV_9(*m_wTa, v0, v1, v2);
        out.m_contact.m_separatingNormal.setRotatedDir_3(m_wTa->getRotation(), contact.normal);
        out.m_contact.setDistance(contact.distance);
    }
    }
    __forceinline int tryToAddPointA(hkpBoxBoxManifold& manifold, const Contact& contact, hkpFeatureContactPoint& fcp, double v0, double v1, double v2);
};
extern const hkReal g_unusedReal;
__forceinline int hkpBoxBoxCollisionDetection::tryToAddPoint(hkpBoxBoxManifold& manifold, const Contact& contact, hkpFeatureContactPoint& fcp)
{
    if (fcp.m_featureIdA <= 6)
    {
        hkVector4 pos;
        if (fcp.m_featureIdA <= 2)
            pos.setTransformedPos(*m_wTb, contact.pointB);
        else
            pos.setTransformedPos(*m_wTa, contact.pointA);
        for (int i = 0; i < manifold.getNumPoints(); i++)
        {
            if (manifold.m_contactPoints[i].m_featureIdA <= 6)
            {
                hkVector4 d; d.setSub4(pos, m_result->m_contactPoints[i].m_contact.m_position);
                const hkReal len = d.lengthSquared3_0(); const double tol = m_tolerance; const hkReal lim = (hkReal)(tol * tol + 1.1920928955078125e-7); if (len <= lim) return 1;
            }
        }
    }
    if (manifold.getNumPoints() >= 8) return 1;
    const int index = manifold.addPoint(m_bodyA, m_bodyB, fcp);
    if (index < 0) return 0;
    hkpProcessCdPoint& point = *m_result->m_firstFreeContactPoint;
    getContact(point, fcp, contact);
    if (manifold.getNumPoints() > 1)
    {
        const hkpProcessCdPoint* prev = m_result->m_firstFreeContactPoint - 1;
        if (point.m_contact.m_separatingNormal.dot3Z_0(prev->m_contact.m_separatingNormal) <= 0.0f)
        {
            manifold.removePoint(index);
            return 1;
        }
    }
    manifold.m_contactPoints[index].m_contactPointId = addCP(m_contactMgr, m_bodyA, m_bodyB, m_input, *m_result, point);
    if (manifold.m_contactPoints[index].m_contactPointId == 0xffff)
    {
        manifold.removePoint(index);
        return 0;
    }
    m_result->m_firstFreeContactPoint++;
    fcp.m_contactPointId = manifold.m_contactPoints[index].m_contactPointId;
    point.m_contactPointId = manifold.m_contactPoints[index].m_contactPointId;
    if (fcp.m_featureIdA <= 6) manifold.m_faceVertexFeatureCount++;
    return 0;
}
__forceinline int hkpBoxBoxCollisionDetection::tryToAddPointB(hkpBoxBoxManifold& manifold, const Contact& contact, hkpFeatureContactPoint& fcp, double v0, double v1, double v2)
{
    if (fcp.m_featureIdA <= 6)
    {
        hkVector4 pos;
        if (fcp.m_featureIdA <= 2)
            pos.setPosV_10(*m_wTb, v0, v1, v2);
        else
            pos.setTransformedPos(*m_wTa, contact.pointA);
        for (int i = 0; i < manifold.getNumPoints(); i++)
        {
            if (manifold.m_contactPoints[i].m_featureIdA <= 6)
            {
                hkVector4 d; d.setSub4(pos, m_result->m_contactPoints[i].m_contact.m_position);
                const hkReal len = d.lengthSquared3_1(); const double tol = m_tolerance; const hkReal lim = (hkReal)(tol * tol + 1.1920928955078125e-7); if (len <= lim) return 1;
            }
        }
    }
    if (manifold.getNumPoints() >= 8) return 1;
    const int index = manifold.addPoint(m_bodyA, m_bodyB, fcp);
    if (index < 0) return 0;
    hkpProcessCdPoint& point = *m_result->m_firstFreeContactPoint;
    getContactB(point, fcp, contact, v0, v1, v2);
    if (manifold.getNumPoints() > 1)
    {
        const hkpProcessCdPoint* prev = m_result->m_firstFreeContactPoint - 1;
        if (point.m_contact.m_separatingNormal.dot3Z_1(prev->m_contact.m_separatingNormal) <= 0.0f)
        {
            manifold.removePoint(index);
            return 1;
        }
    }
    manifold.m_contactPoints[index].m_contactPointId = addCP(m_contactMgr, m_bodyA, m_bodyB, m_input, *m_result, point);
    if (manifold.m_contactPoints[index].m_contactPointId == 0xffff)
    {
        manifold.removePoint(index);
        return 0;
    }
    m_result->m_firstFreeContactPoint++;
    fcp.m_contactPointId = manifold.m_contactPoints[index].m_contactPointId;
    point.m_contactPointId = manifold.m_contactPoints[index].m_contactPointId;
    if (fcp.m_featureIdA <= 6) manifold.m_faceVertexFeatureCount++;
    return 0;
}
__forceinline int hkpBoxBoxCollisionDetection::tryToAddPointA(hkpBoxBoxManifold& manifold, const Contact& contact, hkpFeatureContactPoint& fcp, double v0, double v1, double v2)
{
    if (fcp.m_featureIdA <= 6)
    {
        hkVector4 pos;
        if (fcp.m_featureIdA <= 2)
            pos.setTransformedPos(*m_wTb, contact.pointB);
        else
            pos.setPosV_11(*m_wTa, v0, v1, v2);
        for (int i = 0; i < manifold.getNumPoints(); i++)
        {
            if (manifold.m_contactPoints[i].m_featureIdA <= 6)
            {
                hkVector4 d; d.setSub4(pos, m_result->m_contactPoints[i].m_contact.m_position);
                const hkReal len = d.lengthSquared3_2(); const double tol = m_tolerance; const hkReal lim = (hkReal)(tol * tol + 1.1920928955078125e-7); if (len <= lim) return 1;
            }
        }
    }
    if (manifold.getNumPoints() >= 8) return 1;
    const int index = manifold.addPoint(m_bodyA, m_bodyB, fcp);
    if (index < 0) return 0;
    hkpProcessCdPoint& point = *m_result->m_firstFreeContactPoint;
    getContactA(point, fcp, contact, v0, v1, v2);
    if (manifold.getNumPoints() > 1)
    {
        const hkpProcessCdPoint* prev = m_result->m_firstFreeContactPoint - 1;
        if (point.m_contact.m_separatingNormal.dot3Z_2(prev->m_contact.m_separatingNormal) <= 0.0f)
        {
            manifold.removePoint(index);
            return 1;
        }
    }
    manifold.m_contactPoints[index].m_contactPointId = addCP(m_contactMgr, m_bodyA, m_bodyB, m_input, *m_result, point);
    if (manifold.m_contactPoints[index].m_contactPointId == 0xffff)
    {
        manifold.removePoint(index);
        return 0;
    }
    m_result->m_firstFreeContactPoint++;
    fcp.m_contactPointId = manifold.m_contactPoints[index].m_contactPointId;
    point.m_contactPointId = manifold.m_contactPoints[index].m_contactPointId;
    if (fcp.m_featureIdA <= 6) manifold.m_faceVertexFeatureCount++;
    return 0;
}
__forceinline hkpFeatureContactPoint neighbour(const hkpFeatureContactPoint& in, hkUint32 bits)
{
    hkpFeatureContactPoint fcp = in;
    fcp.m_featureIdB = (hkUint8)((hkUint8)(bits ^ in.m_featureIdB) | (hkUint8)(((*(const hkUint32*)&in) / 256) & 0xf));
    return fcp;
}
// FUNCTION: 00aff990
void hkpBoxBoxCollisionDetection::calcManifold(hkpBoxBoxManifold& manifold)
{
    const hkReal& zu1 = g_unusedReal; const hkReal& zu2 = g_unusedReal; 
    initWorkVariables();
    hkpProcessCdPoint* firstPoint = m_result->m_firstFreeContactPoint;
    Contact contact;
    hkBool normalChanged;
    for (int i = 0; i < manifold.getNumPoints(); )
    {
        hkpFeatureContactPoint& fcp = manifold.m_contactPoints[i];
        contact.featureA = fcp.m_featureIdA;
        if (contact.featureA <= 2)
        {
            double b0, b1, b2; const hkReal sgn = getVertexOfBV(contact, fcp, b0, b1, b2);
            if (insideA(contact))
            {
                const int f = contact.featureA; contact.distance = contact.pointA(f) * sgn - m_radiusA(f);
                hkpProcessCdPoint& out = *m_result->m_firstFreeContactPoint; { hkpProcessCollisionOutput* res = m_result; res->m_firstFreeContactPoint++; } out.m_contactPointId = fcp.m_contactPointId; const int c = fcp.m_featureIdA; out.m_contact.m_position.setPosV_12(*m_wTb, b0, b1, b2); out.m_contact.m_separatingNormal.setMul4X_5(-sgn, m_wTa->getColumn(c)); out.m_contact.setDistance(contact.distance);
                i++;
                continue;
            }
        }
        else if (contact.featureA <= 6)
        {
            double b0, b1, b2; const hkReal sgn = getVertexOfAV(contact, fcp, b0, b1, b2);
            if (insideB(contact))
            {
                const hkReal s = -sgn;
                const int f = contact.featureA; contact.distance = contact.pointA(f) * s - m_radiusA(f);
                hkpProcessCdPoint& out = *m_result->m_firstFreeContactPoint; { hkpProcessCollisionOutput* res = m_result; res->m_firstFreeContactPoint++; } out.m_contactPointId = fcp.m_contactPointId; const int c = fcp.m_featureIdA - 4; out.m_contact.m_position.setPosV_14(*m_wTa, b0, b1, b2); out.m_contact.m_separatingNormal.setMul4X_7(s, m_wTb->getColumn(c)); out.m_contact.setDistance(contact.distance);
                i++;
                continue;
            }
        }
        else
        {
            contact.featureB = fcp.m_featureIdB;
            if (calcContact(contact))
            {
                const double p1 = contact.pointA.y; const double p0 = contact.pointA.x; const double p2 = contact.pointA.z; hkpProcessCdPoint& out = *m_result->m_firstFreeContactPoint; { hkpProcessCollisionOutput* res = m_result; res->m_firstFreeContactPoint++; } out.m_contactPointId = fcp.m_contactPointId; out.m_contact.m_position.setPosV_16(*m_wTa, p0, p1, p2); out.m_contact.m_separatingNormal.setRotatedDir_4(m_wTa->getRotation(), contact.normal); out.m_contact.setDistance(contact.distance);
                i++;
                continue;
            }
        }
        if (fcp.m_featureIdA <= 6) manifold.m_faceVertexFeatureCount--;
        m_contactMgr->removeContactPoint(fcp.m_contactPointId, m_result->m_constraintOwner);
        manifold.removePoint(i);
    }

    if (manifold.getNumPoints() < 2)
    {
        manifold.m_manifoldNormalInitialized = false;
        normalChanged = true;
    }
    else if (!manifold.m_manifoldNormalInitialized)
    {
        hkVector4 nB; nB.setMul3(m_aTb.m_rotation, manifold.m_manifoldNormalA);
        manifold.m_manifoldNormalInitialized = true;
        manifold.m_manifoldNormalB = hkPackNormal(nB);
        normalChanged = true;
    }
    else
    {
        const hkUint32 n = manifold.m_manifoldNormalB;
        hkVector4 v;
        v.x = (hkReal)(((int)(n & 0xff) - 0x80) * 0.008593750186264515);
        v.y = (hkReal)(((int)((n >> 8) & 0xff) - 0x80) * 0.008593750186264515);
        v.z = (hkReal)(0.008593750186264515 * ((int)((n / 65536) & 0xff) - 0x80));
        v.setRotatedDir_6(m_aTb.m_rotation, v);
        const hkReal dot = manifold.m_manifoldNormalA.dot3Z_3(v);
        normalChanged = dot < 0.95f;
        if (!normalChanged && manifold.m_isComplete) return;
    }

    {
        int hit;
        if (manifold.getNumPoints())
        {
            hkReal minDist = firstPoint[0].m_contact.m_separatingNormal.w;
            for (int i = manifold.getNumPoints() - 1; i > 0; i--)
            {
                const hkReal d = firstPoint[i].m_contact.m_separatingNormal.w;
                minDist = minDist < d ? minDist : d;
            }
            hkVector4 tol; tol.setAll(minDist - m_tolerance4.x * 0.05f);
            hit = checkIntersection(tol);
        }
        else
            hit = checkIntersection(m_tolerance4);
        if (hit) return;
    }

    hkpFeatureContactPoint fcp;
    fcp.m_contactPointId = 0;
    const int res = findClosestPoint(manifold, fcp, contact);

    const double csg = contact.sign; const int cfa = contact.featureA;
    if (normalChanged && res)
    {
        const hkUint8 fa = fcp.m_featureIdA;
        hkVector4& nA = manifold.m_manifoldNormalA;
        if (cfa <= 2)
        {
            nA.setZero4();
            nA(fa) = -csg;
        }
        else if (cfa <= 6)
            nA.setMul4X_9(-csg, m_aTb.getColumn(fa - 4));
        else
            nA = contact.normal;
        if (manifold.m_manifoldNormalInitialized)
        {
            hkVector4 wN; wN.setMul3Transpose(m_wTa->getRotation(), nA);
            const int numPoints = manifold.getNumPoints();
            const int base = (int)(m_result->m_firstFreeContactPoint - m_result->m_contactPoints) - numPoints;
            for (int i = 0; i < manifold.getNumPoints(); )
            {
                hkpProcessCdPoint& cp = m_result->m_contactPoints[base + i];
                if (cp.m_contact.m_separatingNormal.dot3Z_4(wN) < 0.95f)
                {
                    const hkpProcessCdPoint& last = m_result->m_firstFreeContactPoint[-1];
                    cp.m_contact.m_position = last.m_contact.m_position;
                    cp.m_contact.m_separatingNormal = last.m_contact.m_separatingNormal;
                    cp.m_contactPointId = last.m_contactPointId;
                    if (manifold.m_contactPoints[i].m_featureIdA <= 6) manifold.m_faceVertexFeatureCount--;
                    m_contactMgr->removeContactPoint(manifold.m_contactPoints[i].m_contactPointId, m_result->m_constraintOwner);
                    manifold.removePoint(i);
                    m_result->m_firstFreeContactPoint--;
                }
                else
                    i++;
            }
            if (manifold.getNumPoints() < 2)
                manifold.m_manifoldNormalInitialized = false;
            else
            {
                hkVector4 nB; nB.setRotatedInverseDir_0(m_aTb.m_rotation, manifold.m_manifoldNormalA);
                manifold.m_manifoldNormalB = hkPackNormal(nB);
                manifold.m_manifoldNormalInitialized = true;
            }
        }
    }

    if (res != 2) return;
    if (tryToAddPoint(manifold, contact, fcp)) return;
    hkpFeatureContactPoint fcpB = fcp;
    if (manifold.getNumPoints() < 1) return;

    hkpFeatureContactPoint fcpA;
    const int numPoints = manifold.getNumPoints();
    const int base = (int)(m_result->m_firstFreeContactPoint - m_result->m_contactPoints) - numPoints;
    int ia, maskA, ib, maskB;
    {
        const hkVector4& wn = m_result->m_contactPoints[base].m_contact.m_separatingNormal;
        hkVector4 nA; nA.setRotatedInverseDir_1(m_wTa->getRotation(), wn);
        hkVector4 nB; nB.setRotatedInverseDir_2(m_wTb->getRotation(), wn);
        nA.setNeg4(nA);
        hkVector4 absA; absA.setAbs4(nA);
        hkVector4 absB; absB.setAbs4(nB);
        if (absA.x > absA.y) { ia = 0; maskA = 0x80; } else { ia = 1; maskA = 0x40; }
        if (absA.z > absA(ia)) { ia = 2; maskA = 0x20; }
        if (absB.x > absB.y) { ib = 0; maskB = 0x80; } else { ib = 1; maskB = 0x40; }
        if (absB.z > absB(ib)) { ib = 2; maskB = 0x20; }
        if (absA(ia) < 0.98f) return;
        if (absB(ib) < 0.98f) return;
        const hkReal dB = m_dinB(ib);
        fcpA.m_contactPointId = 0;
        const hkReal dA = m_dinA(ia);
        fcpB.m_featureIdB = (hkUint8)(((nB.lessZeroMask() & ~1) << 4) | ((*(const hkUint32*)&dA >> 28) & 8));
        fcpA.m_featureIdB = (hkUint8)(((nA.lessZeroMask() & ~1) << 4) | ((*(const hkUint32*)&dB >> 28) & 8));
        fcpB.m_featureIdA = (hkUint8)ia;
        fcpA.m_featureIdA = (hkUint8)(ib + 4);
    }

    hkReal minDist = 1.0f;
    for (int i = 0; i < numPoints; i++)
    {
        const hkReal d = m_result->m_contactPoints[base + i].m_contact.m_separatingNormal.w;
        if (d < minDist) minDist = d;
    }

    for (int i = 0; i < 7; i++)
    {
        const hkUint32 bits = g_vertexMasks[i];
        if ((hkUint16)(bits & maskB)) continue;
        hkpFeatureContactPoint f = neighbour(fcpB, bits);
        if (manifold.findInManifold(f)) continue;
        contact.featureA = f.m_featureIdA;
        double b0, b1, b2; const hkReal sgn = getVertexOfBV(contact, f, b0, b1, b2);
        if (insideA(contact))
        {
            const int c = contact.featureA; contact.distance = contact.pointA(c) * sgn - m_radiusA(c);
            if (contact.distance >= minDist - 1.1920928955078125e-7) tryToAddPointB(manifold, contact, f, b0, b1, b2);
        }
    }
    for (int i = 0; i < 7; i++)
    {
        const hkUint32 bits = g_vertexMasks[i];
        if ((hkUint16)(bits & maskA)) continue;
        hkpFeatureContactPoint f = neighbour(fcpA, bits);
        if (manifold.findInManifold(f)) continue;
        contact.featureA = f.m_featureIdA;
        double b0, b1, b2; const hkReal sgn = getVertexOfAV(contact, f, b0, b1, b2);
        if (insideB(contact))
        {
            const hkReal s = -sgn;
            const int c = contact.featureA; contact.distance = contact.pointA(c) * s - m_radiusA(c);
            if (contact.distance >= minDist - 1.1920928955078125e-7) tryToAddPointA(manifold, contact, f, b0, b1, b2);
        }
    }

    if (manifold.m_faceVertexFeatureCount >= 4)
    {
        manifold.m_isComplete = true;
        return;
    }
    checkCompleteness(manifold, maskA, maskB);
}
