// STATUS: MATCH hkQuaternion::estimateAngleTo, real Havok 5.1 FPU source (angleOut.add4(angleOut) = the fadd st0,st doubling)
// FUNCTION: 00b44ad0
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy
// DOES: [Math] Works out nearly the turning that leads from one rotation to another.
// NAME: hkQuaternion_estimateAngleTo
// 00b44ad0  Havok::hk_00b44ad0
// SIZE: 337
typedef float hkReal;
typedef float hkSimdReal;
struct hkVector4 {
    hkReal x, y, z, w;
    hkReal& operator()(int i) { return (&x)[i]; }
    const hkReal& operator()(int i) const { return (&x)[i]; }
    hkSimdReal getSimdAt(int i) const { return (&x)[i]; }
    void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
    void setCross(const hkVector4& v1, const hkVector4& v2) {
        const hkReal nx = v1(1)*v2(2) - v1(2)*v2(1);
        const hkReal ny = v1(2)*v2(0) - v1(0)*v2(2);
        const hkReal nz = v1(0)*v2(1) - v1(1)*v2(0);
        set(nx, ny, nz, 0);
    }
    void subMul4(hkSimdReal r, const hkVector4& a) { x -= r*a.x; y -= r*a.y; z -= r*a.z; w -= r*a.w; }
    void addMul4(hkSimdReal r, const hkVector4& a) { x += r*a.x; y += r*a.y; z += r*a.z; w += r*a.w; }
    void add4(const hkVector4& a) { x += a.x; y += a.y; z += a.z; w += a.w; }
    void setNeg4(const hkVector4& a) { x = -a.x; y = -a.y; z = -a.z; w = -a.w; }
    hkSimdReal dot4(const hkVector4& a) const { return x*a.x + y*a.y + z*a.z + w*a.w; }
};
namespace hkMath { inline int isNegative(hkReal r) { return r < 0 ? 1 : 0; } }
struct hkQuaternion {
    hkVector4 m_vec;
    const hkVector4& getImag() const { return m_vec; }
    void estimateAngleTo(const hkQuaternion& to, hkVector4& angleOut) const;
};

void hkQuaternion::estimateAngleTo(const hkQuaternion& to, hkVector4& angleOut) const {
    const hkQuaternion& from = *this;
    angleOut.setCross(from.getImag(), to.getImag());
    angleOut.subMul4(to.m_vec.getSimdAt(3), from.getImag());
    angleOut.addMul4(from.m_vec.getSimdAt(3), to.getImag());
    angleOut.add4(angleOut);
    if (hkMath::isNegative(to.getImag().dot4(from.getImag()))) {
        angleOut.setNeg4(angleOut);
    }
}
