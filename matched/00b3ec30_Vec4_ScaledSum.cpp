// STATUS: 59.4% original uses Havok hkToIntFast inline asm (fld/fistp dword); /QIfist gives fistp qword
// FLAGS: /O2 /Gy /QIfist

struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    float& operator()(int i) { return (&x)[i]; }
    void setAdd4(const hkVector4& a, const hkVector4& b) {
        x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w;
    }
    void mul4(const hkVector4& a) {
        x = a.x * x; y = a.y * y; z = a.z * z; w = a.w * w;
    }
};

inline int hkToIntFast(float a) { volatile float v = a; return (int)v; }

// FUNCTION: 00b3ec30
void Vec4_ScaledSum(const hkVector4& a, const hkVector4& b, const hkVector4& c, int* out)
{
    hkVector4 t;
    t.setAdd4(a, b);
    t.mul4(c);
    out[0] = hkToIntFast(t(0));
    out[1] = hkToIntFast(t(1));
    out[2] = hkToIntFast(t(2));
    out[3] = hkToIntFast(t(3));
}
