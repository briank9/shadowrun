// STATUS: 36.4% hkVector4Util::transformPoints (x87); structure/slots right, but translation enregistered instead of c0.y/c0.z
// FLAGS: /O2 /Gy
struct hkQuadReal { float v[4]; };
struct __declspec(align(16)) hkVector4 {
    hkQuadReal q;
    hkVector4() {}
    hkVector4(const hkVector4& o) { q = o.q; }
    void operator=(const hkVector4& o) { q = o.q; }
    float operator()(int i) const { return q.v[i]; }
};
struct hkTransform {
    hkVector4 c[3];
    hkVector4 t;
    float operator()(int r, int col) const { return c[col].q.v[r]; }
};

static __forceinline void SetTransformedPos(hkVector4& o, const hkTransform& t, const hkVector4& b)
{
    float b0 = b(0);
    float b1 = b(1);
    float b2 = b(2);
    o.q.v[0] = (b2 * t(0,2) + (b0 * t(0,0) + b1 * t(0,1))) + t.t(0);
    o.q.v[1] = (b2 * t(1,2) + (b0 * t(1,0) + b1 * t(1,1))) + t.t(1);
    o.q.v[2] = (b2 * t(2,2) + (b0 * t(2,0) + b1 * t(2,1))) + t.t(2);
    o.q.v[3] = 0.0f;
}

// FUNCTION: 00a53710
void Mat4_TransformRange(const hkTransform& t, const hkVector4* in, int n, hkVector4* out)
{
    hkTransform u = t;
    int i = n - 1;
    do {
        SetTransformedPos(out[i], u, in[i]);
    } while (--i >= 0);
}
