// STATUS: 57.3% loop/frame/slots match; x87 row 0 evaluates y*t10 (load form) before x*t00 (mem form) - original x first
// FLAGS: /O2 /Gy
struct hkVector4 {
    float q[4];
    hkVector4& operator=(const hkVector4& o) { q[0] = o.q[0]; q[1] = o.q[1]; q[2] = o.q[2]; q[3] = o.q[3]; return *this; }
    float& operator()(int i) { return q[i]; }
    const float& operator()(int i) const { return q[i]; }
    void _setMul3(const struct hkMatrix3& r, const hkVector4& v);
};

struct __declspec(align(16)) hkMatrix3 {
    hkVector4 c[3];
    hkMatrix3() {}
    hkMatrix3(const hkMatrix3& o) { c[0] = o.c[0]; c[1] = o.c[1]; c[2] = o.c[2]; }
    float& operator()(int r, int k) { return c[k](r); }
    const float& operator()(int r, int k) const { return c[k](r); }
    hkVector4& getColumn(int i) { return c[i]; }
    const hkVector4& getColumn(int i) const { return c[i]; }
    void setMul(const hkMatrix3& a, const hkMatrix3& b);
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

// FUNCTION: 00b41d70
void hkMatrix3::setMul(const hkMatrix3& a, const hkMatrix3& b)
{
    hkMatrix3 t(a);
    int i = 2;
    do {
        getColumn(i)._setMul3(t, b.getColumn(i));
    } while (--i >= 0);
}
