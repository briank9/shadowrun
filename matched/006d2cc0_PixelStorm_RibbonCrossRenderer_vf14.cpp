// STATUS: MATCH
// DOES: [Particles] Writes one ring (24 vertices) of a cross-shaped ribbon trail: transforms the cross's five points by the scaled particle matrix, fills color and UV, and joins the ring to the previous one.
// NAME: RibbonCrossRenderer::WriteRing
extern const float g_zero, g_one; // 00f1b18c, 00f1b190
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; }
    const float& operator[](int i) const { return (&x)[i]; }
    __forceinline Vec3 operator*(float s) const { return Vec3(x * s, y * s, z * s); }
    __forceinline Vec3& operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
};
struct Vertex {
    Vec3 position;
    union {
        unsigned color;
        struct { unsigned char blue,green,red,alpha; };
    };
    float u,v;
    __forceinline Vertex& operator=(const Vertex& o) {
        position=o.position;
        color=o.color;
        u=o.u;
        v=o.v;
        return *this;
    }
};
struct ColorSource {
    unsigned Sample(const float*);           // 0x6b6fd0
};
struct Channel {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10();
    virtual float Eval(const float*);
};
extern const Vec3** g_tubePoints;             // 0x1942160
struct __declspec(align(16)) Vec4 : Vec3 {
    float w;
    Vec4() {}
    Vec4(const Vec3& p) : Vec3(p.x, p.y, p.z), w(1.0f) {}
    const float& operator[](int i) const { return (&x)[i]; }
    __forceinline Vec3 To3() const { Vec3 r(*this); float inv = g_one / w; r *= inv; return r; }
};
struct Mat43 {
    float m[4][3];
    const float& operator()(int row, int col) const { return m[row][col]; }
    const float* operator[](int row) const { return m[row]; }
};
struct __declspec(align(16)) Mat44 {
    float m[4][4];
    float* operator[](int i) { return m[i]; }
    const float* operator[](int i) const { return m[i]; }
    float& operator()(int row, int col) { return m[row][col]; }
    const float& operator()(int row, int col) const { return m[row][col]; }
    __forceinline void SetScale(float scale) {
        float one = g_one;
        float zero = g_zero;
        (*this)[0][0] = scale;
        (*this)[0][1] = zero;
        (*this)[0][2] = zero;
        (*this)[0][3] = zero;
        (*this)[1][0] = zero;
        (*this)[1][1] = scale;
        (*this)[1][2] = zero;
        (*this)[1][3] = zero;
        (*this)[2][0] = zero;
        (*this)[2][1] = zero;
        (*this)[2][2] = scale;
        (*this)[2][3] = zero;
        (*this)[3][0] = zero;
        (*this)[3][1] = zero;
        (*this)[3][2] = zero;
        (*this)[3][3] = one;
    }
};
// Same product as the out-of-line 006cb0d0.
__forceinline void Multiply(Mat44& o, const Mat44& s, const Mat43& r) {
    o[0][0] = s(0, 0) * r(0, 0) + s(0, 1) * r(1, 0) + s(0, 2) * r(2, 0) + s(0, 3) * r(3, 0);
    o[1][0] = s(1, 0) * r(0, 0) + s(1, 1) * r(1, 0) + s(1, 2) * r(2, 0) + s(1, 3) * r(3, 0);
    o[2][0] = s(2, 0) * r(0, 0) + s(2, 1) * r(1, 0) + s(2, 2) * r(2, 0) + s(2, 3) * r(3, 0);
    o[3][0] = s(3, 0) * r(0, 0) + s(3, 1) * r(1, 0) + s(3, 2) * r(2, 0) + s(3, 3) * r(3, 0);
    o[0][1] = s(0, 0) * r(0, 1) + s(0, 1) * r(1, 1) + s(0, 2) * r(2, 1) + s(0, 3) * r(3, 1);
    o[1][1] = s(1, 0) * r(0, 1) + s(1, 1) * r(1, 1) + s(1, 2) * r(2, 1) + s(1, 3) * r(3, 1);
    o[2][1] = s(2, 0) * r(0, 1) + s(2, 1) * r(1, 1) + s(2, 2) * r(2, 1) + s(2, 3) * r(3, 1);
    o[3][1] = s(3, 0) * r(0, 1) + s(3, 1) * r(1, 1) + s(3, 2) * r(2, 1) + s(3, 3) * r(3, 1);
    o[0][2] = s(0, 0) * r(0, 2) + s(0, 1) * r(1, 2) + s(0, 2) * r(2, 2) + s(0, 3) * r(3, 2);
    o[1][2] = s(1, 0) * r(0, 2) + s(1, 1) * r(1, 2) + s(1, 2) * r(2, 2) + s(1, 3) * r(3, 2);
    o[2][2] = s(2, 0) * r(0, 2) + s(2, 1) * r(1, 2) + s(2, 2) * r(2, 2) + s(2, 3) * r(3, 2);
    o[3][2] = s(3, 0) * r(0, 2) + s(3, 1) * r(1, 2) + s(3, 2) * r(2, 2) + s(3, 3) * r(3, 2);
    o[0][3] = s(0, 3);
    o[1][3] = s(1, 3);
    o[2][3] = s(2, 3);
    o[3][3] = s(3, 3);
}
__forceinline void Transform(Vec4& q, const Vec4& p, const Mat44& m) {
    q.x = p.x * m(0, 0) + p.y * m(1, 0) + p.z * m(2, 0) + m(3, 0) * p.w;
    q.y = p.x * m(0, 1) + p.y * m(1, 1) + p.z * m(2, 1) + m(3, 1) * p.w;
    q.z = p.x * m(0, 2) + p.y * m(1, 2) + p.z * m(2, 2) + m(3, 2) * p.w;
    q.w = p.x * m(0, 3) + p.y * m(1, 3) + p.z * m(2, 3) + m(3, 3) * p.w;
}
__forceinline Vec3 TransformCoord(const Vec4& p, const Mat44& m) { Vec4 h; Transform(h, p, m); return h.To3(); }
namespace PixelStorm {
struct RibbonCrossRenderer {
    char pad0[0x68];
    ColorSource* source;
    char pad6c[0x24];
    Channel* uOrigin;
    Channel* vOrigin;
    Channel* uStep;
    Channel* vSpan;
    char padA0;
    bool clearAlpha,clearRGB;
    void vf14(const float*,float,unsigned short,unsigned,Vertex*&,const Mat43&);
};

// FUNCTION: 006d2cc0
void RibbonCrossRenderer::vf14(const float* uv,float radius,unsigned short ring,
                         unsigned last,Vertex*& cursor,const Mat43& mat) {
    Vertex* p = cursor;
    Vertex* q = p - 24;
    Mat44 t;
    Mat44 scaling;
    scaling.SetScale(radius);
    Multiply(t, scaling, mat);
    ColorSource* colors = source;
    const Vec3* points = *g_tubePoints;
    Vec4 c0 = points[0];
    Vec4 c1 = points[1];
    Vec4 c2 = points[2];
    Vec4 c3 = points[3];
    Vec4 c4 = points[4];
    if (ring > 0u) {
        p[0].position = TransformCoord(c0, t);
        p[4].position = TransformCoord(c1, t);
        p[10].position = TransformCoord(c2, t);
        p[16].position = TransformCoord(c3, t);
        p[22].position = TransformCoord(c4, t);
        p[0].color = colors->Sample(uv);
        p[4].color = p[0].color;
        p[10].color = p[0].color;
        p[16].color = p[0].color;
        p[22].color = p[0].color;
        float u = uOrigin->Eval(uv);
        float v = vOrigin->Eval(uv);
        u += ring * uStep->Eval(uv);
        float outerV = v + vSpan->Eval(uv);
        p[0].u = u;
        p[0].v = v;
        p[4].u = u;
        p[4].v = outerV;
        p[10].u = u;
        p[10].v = outerV;
        p[16].u = u;
        p[16].v = outerV;
        p[22].u = u;
        p[22].v = outerV;
        p[5] = p[0];
        p[6] = p[0];
        p[11] = p[0];
        p[12] = p[0];
        p[17] = p[0];
        p[18] = p[0];
        p[23] = p[0];
        if (ring != last) {
            q[1] = p[0];
            q[7] = p[0];
            q[13] = p[0];
            q[19] = p[0];
            q[2] = p[4];
            q[3] = p[4];
            q[8] = p[10];
            q[9] = p[10];
            q[14] = p[16];
            q[15] = p[16];
            q[20] = p[22];
            q[21] = p[22];
        }
    } else {
        q[1].position = TransformCoord(c0, t);
        q[2].position = TransformCoord(c1, t);
        q[8].position = TransformCoord(c2, t);
        q[14].position = TransformCoord(c3, t);
        q[20].position = TransformCoord(c4, t);
        q[1].color = colors->Sample(uv);
        if (clearAlpha) q[1].alpha = 0;
        else if (clearRGB) q[1].color &= 0xff000000;
        q[2].color = q[1].color;
        q[8].color = q[1].color;
        q[14].color = q[1].color;
        q[20].color = q[1].color;
        float u = uOrigin->Eval(uv);
        float v = vOrigin->Eval(uv);
        float outerV = v + vSpan->Eval(uv);
        q[1].u = u;
        q[1].v = v;
        q[2].u = u;
        q[2].v = outerV;
        q[8].u = u;
        q[8].v = outerV;
        q[14].u = u;
        q[14].v = outerV;
        q[20].u = u;
        q[20].v = outerV;
        q[7] = q[1];
        q[13] = q[1];
        q[19] = q[1];
        q[3] = q[2];
        q[9] = q[8];
        q[15] = q[14];
        q[21] = q[20];
    }
    cursor += 24;
}
}
