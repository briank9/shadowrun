// STATUS: MATCH
// DOES: [Havok] Sets the first and last of four 3x3 matrices to identity and the two in the middle to zero.
// FLAGS: /O2 /Gy
// Stock Havok hkMatrix3 (setZero, setIdentity).
typedef float hkReal;
struct hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline void setZero4() { x = 0.0f; y = 0.0f; z = 0.0f; w = 0.0f; }
};
struct hkMatrix3 {
    hkVector4 m_col0, m_col1, m_col2;
    __forceinline hkVector4& getColumn(int i) { return (&m_col0)[i]; }
    __forceinline hkReal& operator()(int r, int c) { return getColumn(c)(r); }
    __forceinline void setZero() {
        getColumn(0).setZero4();
        getColumn(1).setZero4();
        getColumn(2).setZero4();
    }
    __forceinline void setIdentity() {
        setZero();
        hkReal one = 1.0f;
        (*this)(0, 0) = one;
        (*this)(1, 1) = one;
        (*this)(2, 2) = one;
    }
};
struct Mats {
    hkMatrix3 a, b, c, d;
    void SetIdentity();
};
// FUNCTION: 00beaf90
void Mats::SetIdentity() {
    a.setIdentity();
    b.setZero();
    c.setZero();
    d.setIdentity();
}
