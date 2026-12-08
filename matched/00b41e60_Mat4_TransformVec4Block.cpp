// STATUS: 68.3% frame/transpose/copy/loop setup match; x87 row 0 loads r(0,1) first (fmulp form) where original does t0*r00, t1*r01 via fmul mem - same stuck shape as sisters 00b41c70/00b41d70 (source expression order is canonicalized)
// FLAGS: /O2 /Gy
// Havok hkMatrix3::setMulInverse(a, b) (x87 build): this = a * transpose(b); bt local, a copied, column loop 2..0.
struct hkVector4 {
    float q[4];
    float& operator()(int i) { return q[i]; }
    const float& operator()(int i) const { return q[i]; }
    void _setMul3(const struct hkMatrix3& r, const hkVector4& v);
};

struct __declspec(align(16)) hkMatrix3 {
    hkVector4 c[3];
    hkMatrix3() {}
    __forceinline void Copy(const hkMatrix3& o) {
        c[0].q[0] = o.c[0].q[0]; c[0].q[1] = o.c[0].q[1]; c[0].q[2] = o.c[0].q[2];
        c[1].q[0] = o.c[1].q[0]; c[1].q[1] = o.c[1].q[1]; c[1].q[2] = o.c[1].q[2];
        c[2].q[0] = o.c[2].q[0]; c[2].q[1] = o.c[2].q[1]; c[2].q[2] = o.c[2].q[2];
    }
    hkMatrix3(const hkMatrix3& o) {
        c[0].q[0] = o.c[0].q[0]; c[0].q[1] = o.c[0].q[1]; c[0].q[2] = o.c[0].q[2];
        c[1].q[0] = o.c[1].q[0]; c[1].q[1] = o.c[1].q[1]; c[1].q[2] = o.c[1].q[2];
        c[2].q[0] = o.c[2].q[0]; c[2].q[1] = o.c[2].q[1]; c[2].q[2] = o.c[2].q[2];
    }
    float& operator()(int r, int k) { return c[k](r); }
    const float& operator()(int r, int k) const { return c[k](r); }
    hkVector4& getColumn(int i) { return c[i]; }
    const hkVector4& getColumn(int i) const { return c[i]; }
    __forceinline void _setTranspose(const hkMatrix3& s) {
        (*this)(0,0) = s(0,0); (*this)(1,1) = s(1,1); (*this)(2,2) = s(2,2);
        c[0].q[3] = 0.0f; c[1].q[3] = 0.0f; c[2].q[3] = 0.0f;
        (*this)(1,0) = s(0,1); (*this)(0,1) = s(1,0);
        (*this)(2,0) = s(0,2); (*this)(0,2) = s(2,0);
        (*this)(2,1) = s(1,2); (*this)(1,2) = s(2,1);
    }
    __forceinline void _setMul(const hkMatrix3& a, const hkMatrix3& b);
    void setMulInverse(const hkMatrix3& a, const hkMatrix3& b);
};

__forceinline void hkVector4::_setMul3(const hkMatrix3& r, const hkVector4& v)
{
    float t[3];
    t[0] = v(0);
    t[1] = v(1);
    t[2] = v(2);
    q[0] = r(0,0) * t[0] + r(0,1) * t[1] + r(0,2) * t[2];
    q[1] = r(1,0) * t[0] + r(1,1) * t[1] + r(1,2) * t[2];
    q[2] = r(2,0) * t[0] + r(2,1) * t[1] + r(2,2) * t[2];
    q[3] = 0.0f;
}

__forceinline void hkMatrix3::_setMul(const hkMatrix3& a, const hkMatrix3& b)
{
    hkMatrix3 t(a);
    int i = 2;
    do {
        getColumn(i)._setMul3(t, b.getColumn(i));
    } while (--i >= 0);
}

// FUNCTION: 00b41e60
void hkMatrix3::setMulInverse(const hkMatrix3& a, const hkMatrix3& b)
{
    hkMatrix3 at;
    hkMatrix3 bt;
    bt._setTranspose(b);
    at.Copy(a);
    int i = 2;
    do {
        getColumn(i)._setMul3(at, bt.getColumn(i));
    } while (--i >= 0);
}
