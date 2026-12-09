// STATUS: 28.3% hkVector4Util mul4xyz1Points-style x87 loop; structure/frame/copy right, but x87 caches m[14],m[15] instead of m[2],m[3] (same stuck shape as 00a53710)
// FLAGS: /O2 /Gy
struct hkQuadReal { float v[4]; };
struct __declspec(align(16)) hkVector4 {
    hkQuadReal q;
    hkVector4() {}
    hkVector4(const hkVector4& o) { q = o.q; }
    float operator()(int i) const { return q.v[i]; }
};
struct hkMatrix4 {
    hkVector4 c[4];
    float operator()(int r, int col) const { return c[col].q.v[r]; }
};

static __forceinline void SetMul4xyz1(hkVector4& o, const hkMatrix4& t, const hkVector4& b)
{
    float b0 = b(0);
    float b1 = b(1);
    float b2 = b(2);
    o.q.v[0] = (b2*t(0,2) + (b0*t(0,0) + b1*t(0,1))) + t(0,3);
    o.q.v[1] = (b2*t(1,2) + (b0*t(1,0) + b1*t(1,1))) + t(1,3);
    o.q.v[2] = (b2*t(2,2) + (b0*t(2,0) + b1*t(2,1))) + t(2,3);
    o.q.v[3] = (b2*t(3,2) + (b0*t(3,0) + b1*t(3,1))) + t(3,3);
}

// FUNCTION: 00afc610
void Mat4_TransformVec4Array(const hkMatrix4& m, const hkVector4* in, int n, hkVector4* out)
{
    hkMatrix4 u = m;
    int i = n - 1;
    do {
        SetMul4xyz1(out[i], u, in[i]);
    } while (--i >= 0);
}
