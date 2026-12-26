// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Compares a box of a Mopp tree with a number of planes: outside, fully inside or partly (second kind of search).
// NAME: hkMoppKDop_TestBoxTopological
typedef float hkReal;
struct __declspec(align(16)) hkVector4 {
    hkReal m_quad[4];
    __forceinline hkReal& operator()(int i) { return m_quad[i]; }
    __forceinline const hkReal& operator()(int i) const { return m_quad[i]; }
    __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { m_quad[0] = a.m_quad[0] + b.m_quad[0]; m_quad[1] = a.m_quad[1] + b.m_quad[1]; m_quad[2] = a.m_quad[2] + b.m_quad[2]; m_quad[3] = a.m_quad[3] + b.m_quad[3]; }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { m_quad[0] = a.m_quad[0] - b.m_quad[0]; m_quad[1] = a.m_quad[1] - b.m_quad[1]; m_quad[2] = a.m_quad[2] - b.m_quad[2]; m_quad[3] = a.m_quad[3] - b.m_quad[3]; }
};

struct hkMatrix4 {
    hkVector4 m_col0, m_col1, m_col2, m_col3;
    __forceinline const hkReal& operator()(int r, int c) const { return (&m_col0)[c](r); }
    __forceinline void transformPosition(const hkVector4& v, hkVector4& out) const
    {
        hkReal v0 = v(0);
        hkReal v1 = v(1);
        hkReal v2 = v(2);
        out(0) = (*this)(0,0)*v0 + (*this)(0,1)*v1 + (*this)(0,2)*v2 + (*this)(0,3);
        out(1) = (*this)(1,0)*v0 + (*this)(1,1)*v1 + (*this)(1,2)*v2 + (*this)(1,3);
        out(2) = (*this)(2,0)*v0 + (*this)(2,1)*v1 + (*this)(2,2)*v2 + (*this)(2,3);
        out(3) = (*this)(3,0)*v0 + (*this)(3,1)*v1 + (*this)(3,2)*v2 + (*this)(3,3);
    }
};

struct hkAabb {
    hkVector4 m_min;
    hkVector4 m_max;
};

struct hkVector4Comparison {
    int m_mask;
    __forceinline void setAnd(const hkVector4Comparison& a, const hkVector4Comparison& b) { m_mask = a.m_mask & b.m_mask; }
    __forceinline bool allAreSet() const { return m_mask == 0xf; }
};
__forceinline hkVector4Comparison LessZeroMask(const hkVector4& v)
{
    hkVector4Comparison c;
    c.m_mask = ((v(0) < 0.0f) ? 8 : 0) | ((v(1) < 0.0f) ? 4 : 0) | ((v(2) < 0.0f) ? 2 : 0) | ((v(3) < 0.0f) ? 1 : 0);
    return c;
}

struct Culler {
    char pad_0[0x10];
    int m_count;
    char pad_14[0xc];
    hkMatrix4 m_a[8];
    hkMatrix4 m_b[8];

    void Query1(int a, int b);
    void Query2(int a, int b);
    int Test(const hkAabb* aabb, int a, int b);
};

// FUNCTION: 00aea120
int Culler::Test(const hkAabb* aabb, int a, int b)
{
    int i = m_count - 1;
    hkVector4Comparison mask;
    mask.m_mask = 0xf;
    const hkMatrix4* pa = m_a;
    const hkMatrix4* pb = m_b;
    hkVector4 c;
    c.setAdd4(aabb->m_min, aabb->m_max);
    hkVector4 e;
    e.setSub4(aabb->m_max, aabb->m_min);
    if (i >= 0) {
        do {
            hkVector4 r;
            pb->transformPosition(e, r);
            hkVector4 s;
            pa->transformPosition(c, s);
            hkVector4 d;
            d.setSub4(s, r);
            hkVector4 t;
            t.setAdd4(r, s);
            if (LessZeroMask(d).allAreSet())
                mask.setAnd(mask, LessZeroMask(t));
            else
                return 0;
            pa++;
            pb++;
        } while (--i >= 0);
    }
    if (mask.allAreSet()) {
        Query1(a, b);
        Query2(a, b);
        return 1;
    }
    return 2;
}
