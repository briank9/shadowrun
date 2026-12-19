// FUNCTION: 0x00a56a80
// STATUS: 33.4% (draft partial; hkAabbUtil::calcAabb)
// FLAGS: /O2 /Gy

#include <math.h>

struct __declspec(align(16)) hkVec4 {
    float x, y, z, w;
    inline void setMul(const hkVec4& v, float s) { x = v.x * s; y = v.y * s; z = v.z * s; w = v.w * s; }
    inline void setAbs() { x = (float)fabs(x); y = (float)fabs(y); z = (float)fabs(z); w = (float)fabs(w); }
    inline void setAdd(const hkVec4& a, const hkVec4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
    inline void setAddS(float s) { x += s; y += s; z += s; w += s; }
    inline void setNeg(const hkVec4& a) { x = -a.x; y = -a.y; z = -a.z; w = -a.w; }
};

struct hkTransform {
    hkVec4 c0, c1, c2, pos;
};

struct hkAabb {
    hkVec4 m_min;
    hkVec4 m_max;
};

void calcAabb(const hkTransform& t, const hkVec4& halfExtents, float extraRadius, hkAabb& aabbOut) {
    float hx = halfExtents.x;
    float hy = halfExtents.y;
    float hz = halfExtents.z;

    hkVec4 c0, c1, c2;
    c0.setMul(t.c0, hx);
    c1.setMul(t.c1, hy);
    c2.setMul(t.c2, hz);

    c0.setAbs();
    c1.setAbs();
    c2.setAbs();

    c2.setAddS(extraRadius);

    hkVec4 sum;
    sum.setAdd(c0, c1);
    sum.setAdd(sum, c2);

    hkVec4 neg;
    neg.setNeg(sum);

    hkVec4 hi, lo;
    hi.setAdd(t.pos, sum);
    lo.setAdd(t.pos, neg);

    aabbOut.m_max = hi;
    aabbOut.m_min = lo;
}
