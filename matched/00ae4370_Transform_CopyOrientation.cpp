// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Takes three directions out of a matrix.
// NAME: hkGeometryUtil_ExtractAxes
struct hkBool {
    char m_bool;
    hkBool() {}
    hkBool(bool b) { m_bool = (char)b; }
    operator bool() const { return m_bool != 0; }
};

struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    hkVector4& operator=(const hkVector4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
    void set(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    void setCross(const hkVector4& a, const hkVector4& b) {
        x = b.z * a.y - b.y * a.z;
        y = a.z * b.x - a.x * b.z;
        z = b.y * a.x - b.x * a.y;
    }
    float dot3(const hkVector4& t) const { return y * t.y + x * t.x + z * t.z; }
    void setNeg4(const hkVector4& v) { x = -v.x; y = -v.y; z = -v.z; w = -v.w; }
};

struct hkMatrix3 {
    hkVector4 c0, c1, c2;
    const hkVector4& getColumn(int i) const { return (&c0)[i]; }
};

hkBool Math_SqrtVec(const hkMatrix3& m, int maxIter);   // 0xae3db0

// FUNCTION: 00ae4370
static __declspec(noinline) hkBool extractAxes(const hkMatrix3& m, hkVector4& a, hkVector4& b, hkVector4& c)
{
    hkBool res = Math_SqrtVec(m, 0x1e);
    if (!res) {
        a.set(1.0f, 0.0f, 0.0f, 0.0f);
        b.set(0.0f, 1.0f, 0.0f, 0.0f);
        c.set(0.0f, 0.0f, 1.0f, 0.0f);
    } else {
        a = m.getColumn(0);
        b = m.getColumn(1);
        c = m.getColumn(2);
        hkVector4 t;
        t.setCross(a, b);
        float det = c.dot3(t);
        if (det < 0.0f) {
            c.setNeg4(c);
        }
    }
    return res;
}

hkBool Caller(const hkMatrix3& m, hkVector4& a, hkVector4& b, hkVector4& c) { return extractAxes(m, a, b, c); }
