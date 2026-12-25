// STATUS: 98.6% (exact length); left: operand order of the stored contact copy (rows 798-814) and of one dot product (row 2007), place of one add in the refresh loop, home of the smallest contact distance
// FLAGS: /O2 /Gy
// DOES: [Physics] Refreshes the contact points between two boxes, then looks for a new closest point and adds the corners around it.
// NOTE: hkpBoxBoxCollisionDetection::calcManifold (class of 00b02bd0, 00b026b0); numbered helpers are one copy per call site and emit no extra code.
// NOTE: calcContact (00afdda0) and findClosestPoint (00afe920) must be defined in this file: only then does the compiler know that contact does not escape. Namespace closest holds the types of the 00afe920 source. J_ and STORE_FIRST emit no code; they only change operand order or keep a rounding store.
typedef float hkReal;
typedef unsigned int hkUint32;
typedef unsigned char hkUint8;
typedef unsigned short hkUint16;
template<class T> __forceinline T J_(T x) { return x ? x : x; }
extern "C" double fabs(double);
extern "C" double sqrt(double);
#pragma intrinsic(sqrt)
#pragma intrinsic(fabs)
__forceinline float fabsfA(float x) { return ((float)fabs((double)x)); }
__forceinline hkReal hkFabs(hkReal r) { return fabsfA(r); }
__forceinline hkReal hkMin(hkReal a, hkReal b) { return a < b ? a : b; }
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
void ExtUse(void*);
#define STORE_FIRST(f) if (0) ExtUse(&f); _ReadWriteBarrier()
struct hkBool {
    char m_bool;
    __forceinline hkBool() {}
    __forceinline hkBool(bool b) : m_bool(b) {}
    __forceinline operator bool() const { return m_bool != 0; }
};
struct hkTransform; struct hkRotation;
extern const hkReal g_unusedReal;
enum Mask { MASK_NONE = 0, MASK_W = 1, MASK_Z = 2, MASK_Y = 4, MASK_X = 8 };
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline hkReal lengthSquared3() const { const double a = x, b = y, c = z; return (hkReal)(a * a + b * b + c * c); }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    __forceinline void setMul4X(hkReal rs, const hkVector4& v) { const hkReal* ps = &rs; const hkReal s = *ps; x = s * J_(&v)->x; y = v.y * s; z = v.z * s; w = v.w * s; }
    __forceinline void setMul4Y(hkReal rs, const hkVector4& v) { const hkReal* ps = &rs; const hkReal s = *ps; x = s * J_(&v)->x; y = v.y * s; z = v.z * s; w = v.w * s; }
    __forceinline hkReal dot3Z(const hkVector4& a) const { return J_(this)->x * a.x + y * a.y + z * a.z; }
    __forceinline void setMul4Pa(const hkVector4& a, const hkVector4& b) { x = J_(&a)->x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
    __forceinline void setMul4Pb(const hkVector4& a, const hkVector4& b) { const hkReal q = a.x; x = q * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
    __forceinline void setMul4Pc(const hkVector4& a, const hkVector4& b) { x = b.x * J_(&a)->x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
    __forceinline void setMul4P(const hkVector4& a, const hkVector4& b) { const hkVector4* p = &b; x = a.x * p->x; y = a.y * p->y; z = a.z * p->z; w = a.w * p->w; }
    void setMul3(const hkRotation& m, const hkVector4& v);           // 0xb3c140
    void setMul3Transpose(const hkRotation& m, const hkVector4& v);  // 0xb3c0c0
    __forceinline void setTransformedInversePos(const hkTransform& t, const hkVector4& v);
    __forceinline void setRotatedInverseDir(const hkRotation& t, const hkVector4& v);
    __forceinline void setAll(hkReal a) { x = a; y = a; z = a; w = a; }
    __forceinline void setAbs4(const hkVector4& v) { x = hkFabs(v.x); y = hkFabs(v.y); z = hkFabs(v.z); w = hkFabs(v.w); }
    __forceinline void setNeg4(const hkVector4& v) { x = -v.x; y = -v.y; z = -v.z; w = -v.w; }
    __forceinline int lessZeroMask() const { const hkUint8 a = x < 0.0f ? 8 : 0; const hkUint8 b = y < 0.0f ? 4 : 0; const hkUint8 c = z < 0.0f ? 2 : 0; const hkUint8 d = w < 0.0f ? 1 : 0; return d | c | b | a; }
    __forceinline void setPosV(const hkTransform& t, double v0, double v1, double v2);
    __forceinline void setInvV(const hkTransform& t, double p0, double p1, double p2);
    __forceinline void setPosV_0(const hkTransform& t, double v0, double v1, double v2);
    __forceinline void setMul4X_0(hkReal rs, const hkVector4& v) { const hkReal* ps = &rs; const double s = *ps; x = J_(s) * v.x; y = v.y * s; z = v.z * s; w = v.w * s; }
    __forceinline void setPosV_1(const hkTransform& t, double v0, double v1, double v2);
    __forceinline void setMul4Y_0(hkReal rs, const hkVector4& v) { const hkReal* ps = &rs; const double s = *ps; x = J_(s) * v.x; y = v.y * s; z = v.z * s; w = v.w * s; }
    __forceinline void setPosV_2(const hkTransform& t, double v0, double v1, double v2);
    __forceinline void setRotatedDir_0(const hkRotation& t, const hkVector4& v);
    __forceinline void setPosV_3(const hkTransform& t, double v0, double v1, double v2);
    __forceinline void setInvW(const hkTransform& t, hkReal f0, hkReal f1, hkReal f2);
    __forceinline void setInvW2(const hkTransform& t, double v0, double v1, double v2);
    __forceinline void setMul4X_1(hkReal rs, const hkVector4& v) { const hkReal* ps = &rs; const hkReal s = *ps; x = s * J_(&v)->x; y = v.y * s; z = v.z * s; w = v.w * s; }
    __forceinline void setMul4X_2(hkReal rs, const hkVector4& v) { const hkReal* ps = &rs; const hkReal s = *ps; x = s * J_(&v)->x; y = v.y * s; z = v.z * s; w = v.w * s; }
    __forceinline void setRotatedDir_1(const hkRotation& t, const hkVector4& v);
    __forceinline void setPosV_4(const hkTransform& t, double v0, double v1, double v2);
    __forceinline void setMul4X_3(hkReal rs, const hkVector4& v) { const hkReal* ps = &rs; const double s = *ps; x = J_(s) * v.x; y = v.y * s; z = v.z * s; w = v.w * s; }
    __forceinline void setPosV_5(const hkTransform& t, double v0, double v1, double v2);
    __forceinline void setMul4Y_1(hkReal rs, const hkVector4& v) { const hkReal* ps = &rs; const double s = *ps; x = J_(s) * v.x; y = v.y * s; z = v.z * s; w = v.w * s; }
    __forceinline void setPosV_6(const hkTransform& t, double v0, double v1, double v2);
    __forceinline void setRotatedDir_2(const hkRotation& t, const hkVector4& v);
    __forceinline void setPosV_7(const hkTransform& t, double v0, double v1, double v2);
    __forceinline void setMul4X_4(hkReal rs, const hkVector4& v) { hkReal r = rs; STORE_FIRST(r); const double s = r; x = s * J_(&v)->x; y = v.y * s; z = v.z * s; w = v.w * s; }
    __forceinline void setPosV_8(const hkTransform& t, double v0, double v1, double v2);
    __forceinline void setMul4Y_2(hkReal rs, const hkVector4& v) { hkReal r = rs; STORE_FIRST(r); const double s = r; x = s * J_(&v)->x; y = v.y * s; z = v.z * s; w = v.w * s; }
    __forceinline void setPosV_9(const hkTransform& t, double v0, double v1, double v2);
    __forceinline void setRotatedDir_3(const hkRotation& t, const hkVector4& v);
    __forceinline hkReal lengthSquared3_0() const { const double a = y, b = x, c = z; return (hkReal)(a * a + b * b + c * c); }
    __forceinline hkReal dot3Z_0(const hkVector4& a) const { return J_(this)->x * a.x + y * a.y + z * a.z; }
    __forceinline void setPosV_10(const hkTransform& t, double v0, double v1, double v2);
    __forceinline hkReal lengthSquared3_1() const { const double a = x, b = y, c = z; return (hkReal)(a * a + b * b + c * c); }
    __forceinline hkReal dot3Z_1(const hkVector4& a) const { return J_(this)->x * a.x + y * a.y + z * a.z; }
    __forceinline void setPosV_11(const hkTransform& t, double v0, double v1, double v2);
    __forceinline hkReal lengthSquared3_2() const { const double a = x, b = y, c = z; return (hkReal)(a * a + b * b + c * c); }
    __forceinline hkReal dot3Z_2(const hkVector4& a) const { return y * a.y + J_(&a)->x * x + z * a.z; }
    __forceinline void setPosV_12(const hkTransform& t, double v0, double v1, double v2);
    __forceinline void setMul4X_5(hkReal rs, const hkVector4& v) { hkReal r = rs; STORE_FIRST(r); const double s = r; x = s * J_(&v)->x; y = v.y * s; z = v.z * s; w = v.w * s; }
    __forceinline void setPosV_14(const hkTransform& t, double v0, double v1, double v2);
    __forceinline void setMul4X_7(hkReal rs, const hkVector4& v) { hkReal r = rs; STORE_FIRST(r); const double s = r; x = s * J_(&v)->x; y = v.y * s; z = v.z * s; w = v.w * s; }
    __forceinline void setPosV_16(const hkTransform& t, double v0, double v1, double v2);
    __forceinline void setRotatedDir_4(const hkRotation& t, const hkVector4& v);
    __forceinline void setRotatedDir_6(const hkRotation& t, const hkVector4& v);
    __forceinline hkReal dot3Z_3(const hkVector4& a) const { return J_(this)->x * a.x + y * a.y + z * a.z; }
    __forceinline void setMul4X_9(hkReal rs, const hkVector4& v) { const hkReal* ps = &rs; const double s = *ps; { const double q = s; x = (hkReal)(q * v.x); } y = v.y * s; z = v.z * s; w = v.w * s; }
    __forceinline hkReal dot3Z_4(const hkVector4& a) const { return y * a.y + J_(this)->x * a.x + z * a.z; }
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
extern const hkReal g_unusedReal;
struct SignMask { int m_mask; __forceinline int getMask(int m) const { return m_mask & m; } };
__forceinline SignMask signsOf(const hkVector4& v) { SignMask c; c.m_mask = ((v.x < 0) ? MASK_X : 0) | ((v.y < 0) ? MASK_Y : 0) | ((v.z < 0) ? MASK_Z : 0) | ((v.w < 0) ? MASK_W : 0); return c; }
__forceinline hkUint8 vertexFeature(const hkVector4& v, hkReal sign) { hkReal sg = sign; STORE_FIRST(sg); const int m = signsOf(v).getMask(14); return (hkUint8)((m * 16) | ((*(const hkUint32*)&sg / 0x10000000u) & 8)); }
__forceinline hkUint8 vertexFeature1(const hkVector4& v, hkReal sign) { hkReal sg = sign; STORE_FIRST(sg); const int m = signsOf(v).getMask(~1); return (hkUint8)((m * 16) | ((*(const hkUint32*)&sg / 0x10000000u) & 8)); }
__forceinline hkUint8 vertexFeature2(const hkVector4& v, hkReal sign) { const hkReal sg = sign; const int m = signsOf(v).getMask(~1); return (hkUint8)((m * 16) | ((*(const hkUint32*)&sg / 0x10000000u) & 8)); }
__forceinline hkUint8 vertexFeature3(const hkVector4& v, hkReal sign) { const int m = signsOf(v).getMask(~1); const hkReal sg = sign; return (hkUint8)((m * 16) | ((*(const hkUint32*)&sg / 0x10000000u) & 8)); }
__forceinline hkUint8 vertexFeature4(const hkVector4& v, hkReal sign) { hkReal sg = sign; STORE_FIRST(sg); const hkUint8 m = (hkUint8)signsOf(v).getMask(~1); return (hkUint8)((m * 16) | ((*(const hkUint32*)&sg / 0x10000000u) & 8)); }
__forceinline hkUint32 topBit8(hkReal r) { return (*(const hkUint32*)&r >> 28) & 8; }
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
__forceinline void hkVector4::setInvW(const hkTransform& t, hkReal f0, hkReal f1, hkReal f2) {
    const double v1 = f1; const double v0 = f0; const double v2 = f2; hkVector4& d = *this;
    d(0) = t(0,0)*v0 + t(1,0)*v1 + t(2,0)*v2; d(1) = t(0,1)*v0 + t(1,1)*v1 + t(2,1)*v2; d(2) = t(0,2)*v0 + t(1,2)*v1 + t(2,2)*v2; d(3) = 0;
}
__forceinline void hkVector4::setInvW2(const hkTransform& t, double v0, double v1, double v2) {
    hkVector4& d = *this;
    d(0) = t(0,0)*v0 + t(1,0)*v1 + t(2,0)*v2; d(1) = t(0,1)*v0 + t(1,1)*v1 + t(2,1)*v2; d(2) = t(0,2)*v0 + t(1,2)*v1 + t(2,2)*v2; d(3) = 0;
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
__forceinline void hkVector4::setPosV_14(const hkTransform& t, double v0, double v1, double v2) {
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
__forceinline void hkVector4::setRotatedDir_6(const hkRotation& t, const hkVector4& v) {
    const double v1 = v(1); const double v0 = v(0); const double v2 = v(2);
    hkVector4& d = *this;
    d(0) = t(0,0)*v0 + t(0,1)*v1 + t(0,2)*v2;
    d(1) = t(1,0)*v0 + t(1,1)*v1 + t(1,2)*v2;
    d(2) = t(2,0)*v0 + t(2,1)*v1 + t(2,2)*v2;
    d(3) = 0;
}
__forceinline void hkVector4::setRotatedInverseDir_0(const hkRotation& t, const hkVector4& v) {
    hkReal f0 = J_(v(0)); hkReal f1 = J_(v(1)); hkReal f2 = J_(v(2)); const double v1 = f1; const double v0 = f0; const double v2 = f2;
    hkVector4& d = *this;
    d(0) = t(0,0)*v0 + t(1,0)*v1 + t(2,0)*v2;
    d(1) = t(0,1)*v0 + t(1,1)*v1 + t(2,1)*v2;
    d(2) = t(0,2)*v0 + t(1,2)*v1 + t(2,2)*v2;
    d(3) = 0;
}
__forceinline void hkVector4::setRotatedInverseDir_1(const hkRotation& t, const hkVector4& v) {
    hkReal f0 = J_(v(0)); hkReal f1 = J_(v(1)); hkReal f2 = J_(v(2)); const double v1 = f1; const double v0 = f0; const double v2 = f2;
    hkVector4& d = *this;
    d(0) = t(0,0)*v0 + t(1,0)*v1 + t(2,0)*v2;
    d(1) = t(0,1)*v0 + t(1,1)*v1 + t(2,1)*v2;
    d(2) = t(0,2)*v0 + t(1,2)*v1 + t(2,2)*v2;
    d(3) = 0;
}
__forceinline void hkVector4::setRotatedInverseDir_2(const hkRotation& t, const hkVector4& v) {
    hkReal f0 = J_(v(0)); hkReal f1 = J_(v(1)); hkReal f2 = J_(v(2)); const double v1 = f1; const double v0 = f0; const double v2 = f2;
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
    hkReal m_minLength;         // 0xb4
    char padb8[8];
    hkVector4 m_dinA;           // 0xc0
    hkVector4 m_dinB;           // 0xd0
    __forceinline void getContact(hkpProcessCdPoint& out, const hkpFeatureContactPoint& fcp, const Contact& contact) const
    {
    if (contact.featureA <= 2)
    {
        const int f = fcp.m_featureIdA; const double p1 = contact.pointB.y; const double p0 = contact.pointB.x; const double p2 = contact.pointB.z; out.m_contactPointId = fcp.m_contactPointId;
        out.m_contact.m_position.setPosV_0(*m_wTb, p0, p1, p2);
        out.m_contact.m_separatingNormal.setMul4X_0(-contact.sign, m_wTa->getColumn(f));
        out.m_contact.setDistance(contact.distance);
    }
    else if (contact.featureA <= 6)
    {
        const int f = fcp.m_featureIdA - 4; const double p1 = contact.pointA.y; const double p0 = contact.pointA.x; const double p2 = contact.pointA.z; out.m_contactPointId = fcp.m_contactPointId;
        out.m_contact.m_position.setPosV_1(*m_wTa, p0, p1, p2);
        out.m_contact.m_separatingNormal.setMul4Y_0(-contact.sign, m_wTb->getColumn(f));
        out.m_contact.setDistance(contact.distance);
    }
    else
    {
         const double p1 = contact.pointA.y; const double p0 = contact.pointA.x; const double p2 = contact.pointA.z; out.m_contactPointId = fcp.m_contactPointId;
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
    __forceinline hkReal getVertexOfBV(Contact& contact, const hkUint8& idB, double& v0, double& v1, double& v2) const
    {
        hkReal sign = 1.0f;
        *(hkUint32*)&sign |= (idB & ~7) << 28;
        contact.sign = sign; const hkReal& s = sign;
        contact.pointB.setMul4P(*(const hkVector4*)((const char*)g_cornerSigns + ((idB >> 1) & 0x70)), m_radiusB);
        v1 = contact.pointB.y; v0 = contact.pointB.x; v2 = contact.pointB.z;
        contact.pointA.setPosV_3(m_aTb, v0, v1, v2);
        return sign;
    }
    __forceinline hkReal getVertexOfBW(Contact& contact, const hkUint8& idB, double& v0, double& v1, double& v2) const
    {
        hkReal sign = 1.0f;
        *(hkUint32*)&sign |= (idB & ~7) << 28;
        contact.sign = sign; const hkReal& s = sign;
        contact.pointB.setMul4P(*(const hkVector4*)((const char*)g_cornerSigns + ((idB >> 1) & 0x70)), m_radiusB);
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
    __forceinline hkReal getVertexOfAV(Contact& contact, const hkUint8& idB, double& v0, double& v1, double& v2) const
    {
        hkReal sign = 1.0f;
        *(hkUint32*)&sign |= (idB & ~7) << 28;
        contact.sign = sign;
        const hkVector4& cs = *(const hkVector4*)((const char*)g_cornerSigns + ((idB / 2) & 0x70)); contact.pointA.setMul4P(cs, m_radiusA);
        const double w0 = contact.pointA.x; const hkReal f0 = J_((hkReal)(w0 - m_aTb(0,3))); const double w1 = contact.pointA.y; const hkReal f1 = J_((hkReal)(w1 - m_aTb(1,3))); const double w2 = contact.pointA.z; const hkReal f2 = J_((hkReal)(w2 - m_aTb(2,3))); contact.pointB.setInvW(m_aTb, f0, f1, f2); v1 = w1; v0 = w0; v2 = w2;
        return sign;
    }
    __forceinline hkReal getVertexOfAW(Contact& contact, const hkUint8& idB, double& v0, double& v1, double& v2) const
    {
        hkReal sign = 1.0f;
        *(hkUint32*)&sign |= (idB & ~7) << 28;
        contact.sign = sign; const hkReal& s = sign;
        const hkVector4& cs = *(const hkVector4*)((const char*)g_cornerSigns + ((idB / 2) & 0x70)); contact.pointA.setMul4Pb(cs, m_radiusA);
        const double w0 = contact.pointA.x; const hkReal f0 = J_((hkReal)(w0 - m_aTb(0,3))); const double w1 = contact.pointA.y; const hkReal f1 = J_((hkReal)(w1 - m_aTb(1,3))); const double w2 = contact.pointA.z; const hkReal f2 = J_((hkReal)(w2 - m_aTb(2,3))); contact.pointB.setInvW(m_aTb, f0, f1, f2); v1 = w1; v0 = w0; v2 = w2;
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
    void addVerticesB(hkpBoxBoxManifold& manifold, hkpFeatureContactPoint fcpB, hkUint32 maskB, hkReal minDist, Contact& contact); void addVerticesA(hkpBoxBoxManifold& manifold, hkpFeatureContactPoint fcpA, hkUint32 maskA, hkReal minDist, Contact& contact); void addAdditionalPoints(hkpBoxBoxManifold& manifold, hkpFeatureContactPoint fcpB, Contact& contact); void addAdditionalPointsR(hkpBoxBoxManifold& manifold, const hkpFeatureContactPoint& fcpC, Contact& contact);
    void checkCompleteness(hkpBoxBoxManifold& m, int planeMaskA, int planeMaskB) const;         // 0xafc8a0
    void calcManifold(hkpBoxBoxManifold& manifold);
    __forceinline int tryToAddPoint(hkpBoxBoxManifold& manifold, const Contact& contact, hkpFeatureContactPoint& fcp);
    __forceinline void getContactB(hkpProcessCdPoint& out, const hkpFeatureContactPoint& fcp, const Contact& contact, double v0, double v1, double v2, hkReal ns) const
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
        const int f = fcp.m_featureIdA - 4; const double p1 = contact.pointA.y; const double p0 = contact.pointA.x; const double p2 = contact.pointA.z; out.m_contactPointId = fcp.m_contactPointId;
        out.m_contact.m_position.setPosV_5(*m_wTa, p0, p1, p2);
        out.m_contact.m_separatingNormal.setMul4Y_1(-contact.sign, m_wTb->getColumn(f));
        out.m_contact.setDistance(contact.distance);
    }
    else
    {
         const double p1 = contact.pointA.y; const double p0 = contact.pointA.x; const double p2 = contact.pointA.z; out.m_contactPointId = fcp.m_contactPointId;
        out.m_contact.m_position.setPosV_6(*m_wTa, p0, p1, p2);
        out.m_contact.m_separatingNormal.setRotatedDir_2(m_wTa->getRotation(), contact.normal);
        out.m_contact.setDistance(contact.distance);
    }
    }
    __forceinline int tryToAddPointB(hkpBoxBoxManifold& manifold, const Contact& contact, hkpFeatureContactPoint& fcp, double v0, double v1, double v2, hkReal ns);
    __forceinline void getContactA(hkpProcessCdPoint& out, const hkpFeatureContactPoint& fcp, const Contact& contact, double v0, double v1, double v2, hkReal ns) const
    {
    if (contact.featureA <= 2)
    {
        const int f = fcp.m_featureIdA; const double p1 = contact.pointB.y; const double p0 = contact.pointB.x; const double p2 = contact.pointB.z; out.m_contactPointId = fcp.m_contactPointId;
        out.m_contact.m_position.setPosV_7(*m_wTb, p0, p1, p2);
        out.m_contact.m_separatingNormal.setMul4X_4(ns, m_wTa->getColumn(f));
        out.m_contact.setDistance(contact.distance);
    }
    else if (contact.featureA <= 6)
    {
        const int f = fcp.m_featureIdA - 4;
        out.m_contactPointId = fcp.m_contactPointId;
        out.m_contact.m_position.setPosV_8(*m_wTa, v0, v1, v2);
        out.m_contact.m_separatingNormal.setMul4Y_2(ns, m_wTb->getColumn(f));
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
    __forceinline int tryToAddPointA(hkpBoxBoxManifold& manifold, const Contact& contact, hkpFeatureContactPoint& fcp, double v0, double v1, double v2, hkReal ns);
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
__forceinline int hkpBoxBoxCollisionDetection::tryToAddPointB(hkpBoxBoxManifold& manifold, const Contact& contact, hkpFeatureContactPoint& fcp, double v0, double v1, double v2, hkReal ns)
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
    getContactB(point, fcp, contact, v0, v1, v2, ns);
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
__forceinline int hkpBoxBoxCollisionDetection::tryToAddPointA(hkpBoxBoxManifold& manifold, const Contact& contact, hkpFeatureContactPoint& fcp, double v0, double v1, double v2, hkReal ns)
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
    getContactA(point, fcp, contact, v0, v1, v2, ns);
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
__forceinline void crossOf(hkVector4& d, const hkVector4& a, const hkVector4& b) { const hkReal nx = a.y * b.z - a.z * b.y; const hkReal ny = a.z * b.x - a.x * b.z; const hkReal nz = a.x * b.y - a.y * b.x; d.x = nx; d.y = ny; d.z = nz; d.w = 0.0f; }
__forceinline void scaleOf(hkVector4& d, hkReal s, const hkVector4& a) { d.x = s * a.x; d.y = s * a.y; d.z = s * a.z; d.w = s * a.w; }
__declspec(noinline) hkBool hkpBoxBoxCollisionDetection::calcContact(Contact& result) const
{
    const hkVector4& signA = *(const hkVector4*)((const char*)g_cornerSigns + ((*(const hkUint8*)&result.featureA / 2) & 0x70));
    const hkVector4& signB = *(const hkVector4*)((const char*)g_cornerSigns + ((*(const hkUint8*)&result.featureB / 2) & 0x70));
    const int i = result.featureA & 15;
    const int j = result.featureB & 15;
    hkVector4 a, b, delta, edgeB;
    a.setMul4P(m_radiusA, signA);
    b.setMul4P(m_radiusB, signB);
    scaleOf(edgeB, 2.0f * m_radiusB(j), m_aTb.getColumn(j));
    b.setTransformedPos(m_aTb, b);
    delta.setSub4(b, a);
    const hkReal edgeA = -2.0f * m_radiusA(i);
    const hkReal ab = edgeA * edgeB(i);
    const hkReal bb = 4.0f * (m_radiusB(j) * m_radiusB(j));
    const hkReal bd = edgeB.dot3Z(delta);
    const hkReal aa = edgeA * edgeA;
    const hkReal det = hkFabs(aa * bb - ab * ab);
    const hkReal ad = delta(i) * edgeA;
    hkReal u = ad * bb - bd * ab;
    if (u <= (hkReal)(det * 1.192092896e-07F)) return false;
    if (u >= det * (1.0f - 1.192092896e-07F)) return false;
    u /= det;
    const hkReal v = u * ab - bd;
    if (v <= bb * 1.192092896e-07F) return false;
    if (v >= (hkReal)(bb * (1.0f - 1.192092896e-07F))) return false;
    a(i) += u * edgeA;
    hkVector4 axis, normal;
    axis.setZero4();
    axis(i) = edgeA * 0.5f;
    crossOf(normal, axis, edgeB);
    const hkReal len = (hkReal)sqrt((double)(normal.x * normal.x + normal.y * normal.y + normal.z * normal.z));
    scaleOf(normal, 1.0f / len, normal);
    if (len < m_minLength) return false;
    if (normal.dot3Z(signA) < 0) normal.setNeg4(normal);
    const hkReal dist = normal.dot3Z(delta);
    if (dist > m_tolerance) return false;
    result.pointA = a;
    result.normal.setNeg4(normal);
    result.distance = dist;
    return true;
}
namespace closest {
typedef float hkReal;
typedef unsigned int hkUint32;
typedef unsigned char hkUint8;
namespace hkMath {
    __forceinline hkReal fabs(hkReal r) { return (hkReal)::fabs((double)r); }
}
struct hkBool {
    char m_bool;
    __forceinline hkBool() {}
    __forceinline hkBool(bool b) : m_bool(b) {}
    __forceinline operator bool() const { return m_bool != 0; }
};
struct hkVector4Comparison {
    enum Mask { MASK_NONE = 0, MASK_W = 1, MASK_Z = 2, MASK_Y = 4, MASK_X = 8, MASK_XYZ = 14 };
    int m_mask;
    __forceinline int getMask(int m) const { return m_mask & m; }
};
struct hkMatrix3;
struct hkTransform;
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d = 0.0f) { x = a; y = b; z = c; w = d; }
    __forceinline void setAll(hkReal a) { x = a; y = a; z = a; w = a; }
    __forceinline void setZero4() { x = y = z = w = 0; }
    __forceinline void setNeg4(const hkVector4& v) { x = -v.x; y = -v.y; z = -v.z; w = -v.w; }
    __forceinline void setAbs4(const hkVector4& v) { x = hkMath::fabs(v.x); y = hkMath::fabs(v.y); z = hkMath::fabs(v.z); w = hkMath::fabs(v.w); }
    __forceinline void add4(const hkVector4& v) { x += v.x; y += v.y; z += v.z; w += v.w; }
    __forceinline void mul4(hkReal rs) { hkReal r = rs;
        STORE_FIRST(r);
        const double s = r;
        x *= s; y *= s; z *= s; w *= s; }
    __forceinline hkReal dot3(const hkVector4& a) const { return (x * a.x) + (y * a.y) + (z * a.z); }
    __forceinline void setCross(const hkVector4& v1, const hkVector4& v2) {
        const double b2 = v2(2), a1 = v1(1), b1 = v2(1), a2 = v1(2);
        x = a1*b2 - a2*b1;
        const double b0 = v2.x, a0 = v1.x;
        const double ny = a2*b0 - a0*b2;
        const double nz = a0*b1 - a1*b0;
        y = ny;
        z = nz;
        w = 0.0f;
    }
    __forceinline int allLessThan3(const hkVector4& a) const { return x<a.x && y<a.y && z<a.z; }
    __forceinline hkVector4Comparison compareLessThanZero4() const {
        hkVector4Comparison c;
        c.m_mask = ((x < 0) ? hkVector4Comparison::MASK_X : 0) | ((y < 0) ? hkVector4Comparison::MASK_Y : 0) |
                   ((z < 0) ? hkVector4Comparison::MASK_Z : 0) | ((w < 0) ? hkVector4Comparison::MASK_W : 0);
        return c;
    }
    __forceinline void setTransformedPos(const hkTransform& t, const hkVector4& v);
    __forceinline void setTransformedInversePos(const hkTransform& t, const hkVector4& v);
    __forceinline void setRotatedInverseDir(const hkTransform& r, const hkVector4& v);
};
struct hkTransform {
    hkVector4 m_col[3], m_translation;
    __forceinline const hkVector4& getColumn(int i) const { return m_col[i]; }
    __forceinline const hkReal& operator()(int r, int c) const { return m_col[c](r); }
};
__forceinline void hkVector4::setTransformedPos(const hkTransform& t, const hkVector4& v) {
    hkReal v0 = v(0);
    hkReal v1 = v(1);
    hkReal v2 = v(2);
    const hkReal* p0 = &v0;
    const hkReal* p1 = &v1;
    const hkReal* p2 = &v2;
    const double d1 = *p1;
    const double d0 = *p0;
    const double d2 = *p2;
    hkVector4& d = *this;
    d(0) = t(0,0)*d0 + t(0,1)*d1 + t(0,2)*d2 + t(0,3);
    d(1) = t(1,0)*d0 + t(1,1)*d1 + t(1,2)*d2 + t(1,3);
    d(2) = t(2,0)*d0 + t(2,1)*d1 + t(2,2)*d2 + t(2,3);
    d(3) = 0;
}
__forceinline void hkVector4::setTransformedInversePos(const hkTransform& t, const hkVector4& v) {
    hkReal v0 = v(0) - t(0,3);
    hkReal v1 = v(1) - t(1,3);
    hkReal v2 = v(2) - t(2,3);
    const hkReal* p0 = &v0;
    const hkReal* p1 = &v1;
    const hkReal* p2 = &v2;
    const double d1 = *p1;
    const double d0 = *p0;
    const double d2 = *p2;
    hkVector4& d = *this;
    d(0) = t(0,0)*d0 + t(1,0)*d1 + t(2,0)*d2;
    d(1) = t(0,1)*d0 + t(1,1)*d1 + t(2,1)*d2;
    d(2) = t(0,2)*d0 + t(1,2)*d1 + t(2,2)*d2;
    d(3) = 0;
}
__forceinline void hkVector4::setRotatedInverseDir(const hkTransform& r, const hkVector4& v) {
    hkReal v0 = v(0);
    hkReal v1 = v(1);
    hkReal v2 = v(2);
    const hkReal* p0 = &v0;
    const hkReal* p1 = &v1;
    const hkReal* p2 = &v2;
    const double d1 = *p1;
    const double d0 = *p0;
    const double d2 = *p2;
    hkVector4& d = *this;
    d(0) = r(0,0)*d0 + r(1,0)*d1 + r(2,0)*d2;
    d(1) = r(0,1)*d0 + r(1,1)*d1 + r(2,1)*d2;
    d(2) = r(0,2)*d0 + r(1,2)*d1 + r(2,2)*d2;
    d(3) = 0;
}
struct Contact {
    hkVector4 pointA, pointB, normal;
    hkReal sign, distance;
    int featureA, featureB;
};
struct hkpFeatureContactPoint {
    hkUint8 m_featureIdA;
    hkUint8 m_featureIdB;
    unsigned short m_contactPointId;
};
struct hkpBoxBoxManifold {
    hkpFeatureContactPoint m_contactPoints[8];
    hkUint8 m_faceVertexFeatureCount;
    hkUint8 m_numPoints;
    hkBool m_isComplete;
    hkBool m_manifoldNormalInitialized;
    __forceinline hkBool findInManifold(const hkpFeatureContactPoint& fcp) const {
        for (int i = m_numPoints - 1; i >= 0; i--) {
            if (m_contactPoints[i].m_featureIdA == fcp.m_featureIdA && m_contactPoints[i].m_featureIdB == fcp.m_featureIdB)
                return true;
        }
        return false;
    }
};
__forceinline hkUint8 vertexFeature(const hkVector4& v, hkReal sign) {
    hkReal sg = sign;
    STORE_FIRST(sg);
    int m = v.compareLessThanZero4().getMask(hkVector4Comparison::MASK_XYZ);
    return (hkUint8)((m << 4) | ((*(const hkUint32*)&sg >> 28) & 8));
}
__forceinline void edgeFeatures(const hkVector4& a, const hkVector4& b, int i, int j, hkpFeatureContactPoint& fcp) {
    hkVector4 x = a;
    hkVector4 y = b;
    x(i) = 1.0f;
    y(j) = 1.0f;
    int ma = x.compareLessThanZero4().getMask(hkVector4Comparison::MASK_XYZ);
    hkVector4Comparison cb = y.compareLessThanZero4();
    cb.m_mask = ~cb.m_mask;
    int mb = cb.getMask(hkVector4Comparison::MASK_XYZ);
    fcp.m_featureIdA = (hkUint8)(((ma | 1) << 4) | i);
    fcp.m_featureIdB = (hkUint8)((mb << 4) + j);
}
__forceinline void flipSigns(hkVector4& v, const hkVector4& s) {
    for (int i = 0; i < 4; i++) ((hkUint32*)&v)[i] ^= ((const hkUint32*)&s)[i] & 0x80000000;
}
struct hkpBoxBoxCollisionDetection {
    char pad00[0x20];
    hkTransform m_aTb;
    hkVector4 m_radiusA;
    hkVector4 m_radiusB;
    hkVector4 m_tolerance4;
    hkVector4 m_keepRadiusA;
    hkVector4 m_keepRadiusB;
    hkReal m_tolerance;
    int padb4[3];
    hkVector4 m_tinA;
    hkVector4 m_tinB;
    hkVector4 m_dist[5];
    enum ContactType { CONTACT_NONE = 0, CONTACT_OLD = 1, CONTACT_NEW = 2 };
    hkBool calcContact(Contact& c) const;
    ContactType findClosestPoint(const hkpBoxBoxManifold& manifold, hkpFeatureContactPoint& fcp, Contact& contact);
};
hkpBoxBoxCollisionDetection::ContactType hkpBoxBoxCollisionDetection::findClosestPoint(
    const hkpBoxBoxManifold& manifold, hkpFeatureContactPoint& fcp, Contact& contact)
{
    for (int tries = 8; tries > 0; tries--) {
        unsigned best = 0;
        int resultA = CONTACT_NONE;
        int resultB = CONTACT_NONE;
        hkReal maxDist = m_dist[0](0);
#define TEST(i, j) if (m_dist[i](j) > maxDist) { maxDist = m_dist[i](j); best = i * 4 + j; }
        TEST(0, 0) TEST(0, 1) TEST(0, 2)
        TEST(1, 0) TEST(1, 1) TEST(1, 2)
        TEST(2, 0) TEST(2, 1) TEST(2, 2)
        TEST(3, 0) TEST(3, 1) TEST(3, 2)
        TEST(4, 0) TEST(4, 1) TEST(4, 2)
        if (best <= 2) {
            fcp.m_featureIdA = (hkUint8)best;
            contact.featureA = best;
            hkVector4 normal;
            normal.set(m_aTb(best, 0), m_aTb(best, 1), m_aTb(best, 2));
            if (m_tinA(best) < 0) {
                contact.sign = -1.0f;
                contact.pointB = m_radiusB;
            } else {
                contact.sign = 1.0f;
                contact.pointB.setNeg4(m_radiusB);
            }
            hkVector4 eps;
            eps.setAll(-1e-5f);
            if (m_tinB(0) > 0) eps(0) = 1e-5f;
            if (m_tinB(1) > 0) eps(1) = 1e-5f;
            if (m_tinB(2) > 0) eps(2) = 1e-5f;
            eps.mul4(contact.sign);
            normal.add4(eps);
            flipSigns(contact.pointB, normal);
            contact.pointA.setTransformedPos(m_aTb, contact.pointB);
            fcp.m_featureIdB = vertexFeature(contact.pointB, contact.sign);
            if (!manifold.findInManifold(fcp)) {
                hkVector4 absP = contact.pointA;
                absP.setAbs4(absP);
                if (absP.allLessThan3(m_keepRadiusA)) {
                    contact.distance = contact.pointA(contact.featureA) * contact.sign - m_radiusA(contact.featureA);
                    return CONTACT_NEW;
                }
            } else {
                resultA = CONTACT_OLD;
            }
        } else if (best <= 6) {
            fcp.m_featureIdA = (hkUint8)best;
            int i = best - 4;
            contact.featureA = i + 4;
            hkVector4 normal = m_aTb.getColumn(i);
            if (m_tinA(best) < 0) {
                contact.sign = -1.0f;
                contact.pointA.setNeg4(m_radiusA);
            } else {
                contact.sign = 1.0f;
                contact.pointA = m_radiusA;
            }
            hkVector4 eps;
            eps.setAll(1e-5f);
            if (m_tinA(0) > 0) eps(0) = -1e-5f;
            if (m_tinA(1) > 0) eps(1) = -1e-5f;
            if (m_tinA(2) > 0) eps(2) = -1e-5f;
            eps.mul4(-contact.sign);
            normal.add4(eps);
            flipSigns(contact.pointA, normal);
            contact.pointB.setTransformedInversePos(m_aTb, contact.pointA);
            fcp.m_featureIdB = vertexFeature(contact.pointA, contact.sign);
            if (!manifold.findInManifold(fcp)) {
                hkVector4 absP = contact.pointB;
                absP.setAbs4(absP);
                if (absP.allLessThan3(m_keepRadiusB)) {
                    int idx = contact.featureA;
                    idx -= 4;
                    contact.distance = -contact.sign * contact.pointB(idx) - m_radiusB(idx);
                    return CONTACT_NEW;
                }
            } else {
                resultB = CONTACT_OLD;
            }
        } else {
            unsigned e = best - 8;
            contact.featureA = e >> 2;
            contact.featureB = e & 3;
            hkVector4 edgeA;
            edgeA.setZero4();
            edgeA(contact.featureA) = 1.0f;
            hkVector4 edgeB = m_aTb.getColumn(contact.featureB);
            hkVector4 normal;
            normal.setCross(edgeA, edgeB);
            if (normal.dot3(m_tinA) < 0.0f)
                normal.setNeg4(normal);
            hkVector4 normalB;
            normalB.setRotatedInverseDir(m_aTb, normal);
            contact.pointA = normal;
            contact.pointB = normalB;
            edgeFeatures(contact.pointA, contact.pointB, contact.featureA, contact.featureB, fcp);
            contact.featureA = fcp.m_featureIdA;
            contact.featureB = fcp.m_featureIdB;
            if (!manifold.findInManifold(fcp)) {
                ::hkBool h0 = ((const ::hkpBoxBoxCollisionDetection*)this)->calcContact((::Contact&)contact); hkBool hit = h0.m_bool != 0;
                if (hit)
                    return CONTACT_NEW;
            } else {
                return CONTACT_OLD;
            }
        }
        if (resultA)
            return (ContactType)resultA;
        if (resultB)
            return (ContactType)resultB;
        m_dist[best >> 2](best & 3) = -3.40282e+38f;
    }
    return CONTACT_NONE;
}
}
__declspec(noinline) int hkpBoxBoxCollisionDetection::findClosestPoint(hkpBoxBoxManifold& m, hkpFeatureContactPoint& fcp, Contact& c) const
{
    return ((closest::hkpBoxBoxCollisionDetection*)this)->findClosestPoint((const closest::hkpBoxBoxManifold&)m, (closest::hkpFeatureContactPoint&)fcp, (closest::Contact&)c);
}
__forceinline hkUint8 makeFid(const hkVector4& v, hkReal sign) { const int m = signsOf(v).getMask(~1); return (hkUint8)((m << 4) | ((*(const hkUint32*)&sign >> 28) & 8)); }
__forceinline const hkReal& hkMinR(const hkReal& a, const hkReal& b) { return a < b ? a : b; }
__forceinline void hkpBoxBoxCollisionDetection::addVerticesB(hkpBoxBoxManifold& manifold, hkpFeatureContactPoint fcpB, hkUint32 maskB, hkReal minDist, Contact& contact)
{
    for (int i = 0; i < 7; i++)
    {
        const hkUint32 bits = g_vertexMasks[i];
        if ((hkUint16)(bits & maskB)) continue;
        hkpFeatureContactPoint f = fcpB; const hkUint8 idB = (hkUint8)((hkUint8)(bits ^ fcpB.m_featureIdB) | (f.m_featureIdB & 0xf)); f.m_featureIdB = idB;
        if (manifold.findInManifold(f)) continue;
        contact.featureA = f.m_featureIdA;
        double b0, b1, b2; const hkReal sgn = getVertexOfBW(contact, idB, b0, b1, b2);
        if (insideA(contact))
        {
            const int c = contact.featureA; contact.distance = contact.pointA(c) * sgn - m_radiusA(c);
            if (contact.distance >= minDist - 1.1920928955078125e-7) tryToAddPointB(manifold, contact, f, b0, b1, b2, -sgn);
        }
    }
}
__forceinline void hkpBoxBoxCollisionDetection::addVerticesA(hkpBoxBoxManifold& manifold, hkpFeatureContactPoint fcpA, hkUint32 maskA, hkReal minDist, Contact& contact)
{
    for (int i = 0; i < 7; i++)
    {
        const hkUint16 bits = g_vertexMasks[i];
        if ((hkUint16)(bits & maskA)) continue;
        hkpFeatureContactPoint f = fcpA; const hkUint8 idB = (hkUint8)((hkUint8)(bits ^ fcpA.m_featureIdB) | (hkUint8)(((*(const hkUint32*)&fcpA) / 256) & 0xf)); f.m_featureIdB = idB;
        if (manifold.findInManifold(f)) continue;
        contact.featureA = f.m_featureIdA;
        double b0, b1, b2; const hkReal sgn = getVertexOfAW(contact, idB, b0, b1, b2);
        if (insideB(contact))
        {
            const hkReal s = -sgn;
            const int c = contact.featureA; contact.distance = contact.pointA(c) * s - m_radiusA(c);
            if (contact.distance >= minDist - 1.1920928955078125e-7) tryToAddPointA(manifold, contact, f, b0, b1, b2, s);
        }
    }
}
// FUNCTION: 00aff990
void hkpBoxBoxCollisionDetection::calcManifold(hkpBoxBoxManifold& manifold)
{
    hkReal v;   // both the opposite face distance and, later, the smallest contact distance
    hkReal d;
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
            double b0, b1, b2; const hkReal sgn = getVertexOfBV(contact, fcp.m_featureIdB, b0, b1, b2);
            if (insideA(contact))
            {
                const int f = contact.featureA; const hkReal dist = contact.pointA(f) * sgn - m_radiusA(f); contact.distance = dist;
                hkpProcessCdPoint& out = *m_result->m_firstFreeContactPoint; { hkpProcessCollisionOutput* res = m_result; res->m_firstFreeContactPoint++; } const hkUint32 id = fcp.m_contactPointId; const int c = fcp.m_featureIdA; out.m_contactPointId = id; out.m_contact.m_position.setPosV_12(*m_wTb, b0, b1, b2); out.m_contact.m_separatingNormal.setMul4X_5(-sgn, m_wTa->getColumn(c)); out.m_contact.setDistance(contact.distance);
                i++;
                continue;
            }
        }
        else if (contact.featureA <= 6)
        {
            double b0, b1, b2; const hkReal sgn = getVertexOfAV(contact, fcp.m_featureIdB, b0, b1, b2);
            if (insideB(contact))
            {
                const hkReal s = -sgn;
                const int f = contact.featureA; const hkReal dist = contact.pointA(f) * s - m_radiusA(f); contact.distance = dist;
                hkpProcessCdPoint& out = *m_result->m_firstFreeContactPoint; { hkpProcessCollisionOutput* res = m_result; res->m_firstFreeContactPoint++; } const hkUint32 id = fcp.m_contactPointId; const int c = fcp.m_featureIdA - 4; out.m_contactPointId = id; out.m_contact.m_position.setPosV_14(*m_wTa, b0, b1, b2); out.m_contact.m_separatingNormal.setMul4X_7(s, m_wTb->getColumn(c)); out.m_contact.setDistance(contact.distance);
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
        v.z = ((int)((n / 65536) & 0xff) - 0x80) * 0.00859375f;
        hkVector4 vr; vr.setRotatedDir_6(m_aTb.m_rotation, v); v = vr;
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
                d = firstPoint[i].m_contact.m_separatingNormal.w; minDist = minDist < d ? minDist : d;
            }
            hkVector4 tol; minDist -= m_tolerance4.x * 0.05f; tol.setAll(minDist);
            hit = checkIntersection(tol);
        }
        else
            hit = checkIntersection(m_tolerance4);
        if (hit) return;
    }
    hkpFeatureContactPoint fcp;
    fcp.m_contactPointId = 0;
    const int res = findClosestPoint(manifold, fcp, contact);
    const hkReal& csg = contact.sign; const int cfa = contact.featureA;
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
            const int numContacts = (int)(m_result->m_firstFreeContactPoint - m_result->m_contactPoints); const int base = numContacts - numPoints;
            for (int i = 0; i < manifold.getNumPoints(); )
            {
                const hkpProcessCdPoint& ct = m_result->m_contactPoints[base + i];
                if (ct.m_contact.m_separatingNormal.dot3Z_4(wN) < 0.95f)
                {
                    const hkpProcessCdPoint* last_ = m_result->m_firstFreeContactPoint - 1; const hkpProcessCdPoint& last = *last_;
                    const int at = base + i; hkpProcessCdPoint& cp = m_result->m_contactPoints[at]; cp.m_contact.m_position = last.m_contact.m_position;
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
                { hkUint32& pn = manifold.m_manifoldNormalB; pn = hkPackNormal(nB); }
                manifold.m_manifoldNormalInitialized = true;
            }
        }
    }
    if (res != 2) return;
    if (tryToAddPoint(manifold, contact, fcp)) return;
    hkpFeatureContactPoint fcpB = fcp;
    if (manifold.getNumPoints() < 1) return;
    hkpFeatureContactPoint fcpA;
    const int numContacts = (int)(m_result->m_firstFreeContactPoint - m_result->m_contactPoints); const int base = numContacts - manifold.getNumPoints();
    int ia, maskA, ib, maskB;
    {
        const hkVector4& wn = m_result->m_contactPoints[base].m_contact.m_separatingNormal;
        hkVector4 nA; nA.setRotatedInverseDir_1(m_wTa->getRotation(), wn);
        hkVector4 nB; nB.setRotatedInverseDir_2(m_wTb->getRotation(), wn);
        nA.setNeg4(nA);
        hkVector4 absA; absA.setAbs4(nA);
        hkVector4 absB; absB.setAbs4(nB);
        if (absA(0) > absA(1)) { ia = 0; maskA = 0x80; } else { ia = 1; maskA = 0x40; }
        if (absA(2) > absA(ia)) { ia = 2; maskA = 0x20; }
        if (absB.x > absB.y) { ib = 0; maskB = 0x80; } else { ib = 1; maskB = 0x40; }
        if (absB.z > absB(ib)) { ib = 2; maskB = 0x20; }
        if (absA(ia) < 0.98f) return;
        { const hkReal& mb = absB(ib); if (mb < 0.98f) return; }
        fcpA.m_contactPointId = 0;
        v = m_dinB(ib); fcpB.m_featureIdB = makeFid(nB, m_dinA(ia)); fcpA.m_featureIdB = makeFid(nA, v);
        fcpB.m_featureIdA = (hkUint8)ia;
        fcpA.m_featureIdA = (hkUint8)(ib + 4);
    }
    v = 1.0f;
    for (int i = 0; i < manifold.getNumPoints(); i++)
    {
        d = m_result->m_contactPoints[base + i].m_contact.m_separatingNormal.w;
        if (d < v) v = d;
    }
    for (int i = 0; i < 7; i++)
    {
        const hkUint32 bits = g_vertexMasks[i];
        if ((hkUint16)(bits & maskB)) continue;
        hkpFeatureContactPoint f = fcpB; const hkUint8 idB = (hkUint8)((hkUint8)(bits ^ fcpB.m_featureIdB) | (f.m_featureIdB & 0xf)); f.m_featureIdB = idB;
        if (manifold.findInManifold(f)) continue;
        contact.featureA = f.m_featureIdA;
        double b0, b1, b2; const hkReal sgn = getVertexOfBW(contact, idB, b0, b1, b2);
        if (insideA(contact))
        {
            const int c = contact.featureA; contact.distance = contact.pointA(c) * sgn - m_radiusA(c);
            if (contact.distance >= v - 1.1920928955078125e-7) tryToAddPointB(manifold, contact, f, b0, b1, b2, -sgn);
        }
    }
    for (int i = 0; i < 7; i++)
    {
        const hkUint16 bits = g_vertexMasks[i];
        if ((hkUint16)(bits & maskA)) continue;
        hkpFeatureContactPoint f = fcpA; const hkUint8 idB = (hkUint8)((hkUint8)(bits ^ fcpA.m_featureIdB) | (hkUint8)(((*(const hkUint32*)&fcpA) / 256) & 0xf)); f.m_featureIdB = idB;
        if (manifold.findInManifold(f)) continue;
        contact.featureA = f.m_featureIdA;
        double b0, b1, b2; const hkReal sgn = getVertexOfAW(contact, idB, b0, b1, b2);
        if (insideB(contact))
        {
            const hkReal s = -sgn;
            const int c = contact.featureA; contact.distance = contact.pointA(c) * s - m_radiusA(c);
            if (contact.distance >= v - 1.1920928955078125e-7) tryToAddPointA(manifold, contact, f, b0, b1, b2, s);
        }
    }
    if (manifold.m_faceVertexFeatureCount >= 4)
    {
        manifold.m_isComplete = true;
        return;
    }
    checkCompleteness(manifold, maskA, maskB);
}
