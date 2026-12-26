// STATUS: MATCH (byte-exact, 7311 bytes). No filler.
// DOES: [Particles] Writes one ring of a 5-sided tube trail (30 vertices): transforms the five corner points by the scaled particle matrix, fills color and UV, and joins the ring to the previous one.
// NAME: PentaTubeRenderer::WriteRing
extern const float g_zero, g_one; // 00f1b18c, 00f1b190
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; }
    const float& operator[](int i) const { return (&x)[i]; }
    float X() const { return x; }
    float Y() const { return y; }
    float Z() const { return z; }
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
extern const Vec3** g_tubePoints;             // 0x1942148
struct __declspec(align(16)) Vec4 : Vec3 {
    float w;
    Vec4() {}
    Vec4(const Vec3& p) { const float one = 1.0f; x = p.x; y = p.y; z = p.z; w = one; }
    const float& operator[](int i) const { return (&x)[i]; }
    float W() const { return w; }
    __forceinline Vec3 To3() const { return *this * (g_one / w); }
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
    __forceinline void SetScale(const float& scale) {
        const float zero = g_zero;
        const float one = g_one;
        (*this)(0, 0) = scale;
        (*this)(0, 1) = zero;
        (*this)(0, 2) = zero;
        (*this)(1, 0) = zero;
        (*this)(1, 1) = scale;
        (*this)(1, 2) = zero;
        (*this)(2, 0) = zero;
        (*this)(2, 1) = zero;
        (*this)(2, 2) = scale;
        (*this)(3, 0) = zero;
        (*this)(3, 1) = zero;
        (*this)(3, 2) = zero;
        (*this)(0, 3) = zero;
        (*this)(1, 3) = zero;
        (*this)(2, 3) = zero;
        (*this)(3, 3) = one;
    }
};
// Same product as the out-of-line 006cb0d0.
__forceinline void Multiply(Mat44& o, const Mat44& s, const Mat43& r) {
    const float& r02 = r(0, 2);
    const float& r10 = r(1, 0);
    const float& r22 = r(2, 2);
    const float& s13 = s(1, 3);
    const float r32 = r(3, 2);
    o[0][0] = s(0, 0) * r(0, 0) + s(0, 1) * r10 + s(0, 2) * r(2, 0) + s(0, 3) * r(3, 0);
    o[1][0] = s(1, 0) * r(0, 0) + s(1, 1) * r10 + s(1, 2) * r(2, 0) + s13 * r(3, 0);
    o[2][0] = s(2, 0) * r(0, 0) + s(2, 1) * r10 + s(2, 2) * r(2, 0) + s(2, 3) * r(3, 0);
    o[3][0] = s(3, 0) * r(0, 0) + s(3, 1) * r10 + s(3, 2) * r(2, 0) + s(3, 3) * r(3, 0);
    o[0][1] = s(0, 0) * r(0, 1) + s(0, 1) * r(1, 1) + s(0, 2) * r(2, 1) + s(0, 3) * r(3, 1);
    o[1][1] = s(1, 0) * r(0, 1) + s(1, 1) * r(1, 1) + s(1, 2) * r(2, 1) + s13 * r(3, 1);
    o[2][1] = s(2, 0) * r(0, 1) + s(2, 1) * r(1, 1) + s(2, 2) * r(2, 1) + s(2, 3) * r(3, 1);
    o[3][1] = s(3, 0) * r(0, 1) + s(3, 1) * r(1, 1) + s(3, 2) * r(2, 1) + s(3, 3) * r(3, 1);
    o[0][2] = s(0, 0) * r02 + s(0, 1) * r(1, 2) + s(0, 2) * r22 + s(0, 3) * r32;
    o[1][2] = s(1, 0) * r02 + s(1, 1) * r(1, 2) + s(1, 2) * r22 + s13 * r32;
    o[2][2] = s(2, 0) * r02 + s(2, 1) * r(1, 2) + s(2, 2) * r22 + s(2, 3) * r32;
    o[3][2] = s(3, 0) * r02 + s(3, 1) * r(1, 2) + s(3, 2) * r22 + s(3, 3) * r32;
    o[0][3] = s(0, 3);
    o[1][3] = s13;
    o[2][3] = s(2, 3);
    o[3][3] = s(3, 3);
}
__forceinline void Transform(Vec4& q, const Vec4& p, const Mat44& m) {
    const float y = p[1];
    q.x = m[0][0] * p[0] + m[1][0] * y + m[2][0] * p[2] + m[3][0] * p[3];
    q.y = m[0][1] * p[0] + m[1][1] * y + m[2][1] * p[2] + m[3][1] * p[3];
    q.z = m[0][2] * p[0] + m[1][2] * y + m[2][2] * p[2] + m[3][2] * p[3];
    q.w = m[0][3] * p[0] + m[1][3] * y + m[2][3] * p[2] + m[3][3] * p[3];
}
namespace PixelStorm {
struct PentaTubeRenderer {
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

// FUNCTION: 006cdf00
void PentaTubeRenderer::vf14(const float* uv,float radius,unsigned short ring,
                         unsigned last,Vertex*& cursor,const Mat43& mat) {
    Vertex* p = cursor;
    Vertex* q = p - 30;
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
        { Vec4 h; Transform(h, c0, t); p[0].position = h.To3(); }
        { Vec4 h; Transform(h, c1, t); p[4].position = h.To3(); }
        { Vec4 h; Transform(h, c2, t); p[10].position = h.To3(); }
        { Vec4 h; Transform(h, c3, t); p[16].position = h.To3(); }
        { Vec4 h; Transform(h, c4, t); p[22].position = h.To3(); }
        const unsigned color = colors->Sample(uv);
        p[0].color = color;
        p[4].color = p[0].color;
        p[10].color = p[0].color;
        p[16].color = p[0].color;
        p[22].color = p[0].color;
        float u = uOrigin->Eval(uv);
        float v = vOrigin->Eval(uv);
        float du = uStep->Eval(uv);
        float dv = vSpan->Eval(uv);
        u += ring * du;
        p[0].u = u;
        p[0].v = v;
        p[4].u = u;
        p[4].v = v + 0.2f * dv;
        p[10].u = u;
        p[10].v = v + 0.4f * dv;
        p[16].u = u;
        p[16].v = v + 0.6f * dv;
        p[22].u = u;
        p[22].v = v + 0.8f * dv;
        p[28] = p[5] = p[0];
        p[11] = p[6] = p[4];
        p[17] = p[12] = p[10];
        p[23] = p[18] = p[16];
        p[29] = p[24] = p[22];
        if (ring != last) {
            q[27] = q[26] = q[1] = p[0];
            q[7] = q[3] = q[2] = p[4];
            q[13] = q[9] = q[8] = p[10];
            q[19] = q[15] = q[14] = p[16];
            q[25] = q[21] = q[20] = p[22];
        }
    } else {
        { Vec4 h; Transform(h, c0, t); q[1].position = h.To3(); }
        { Vec4 h; Transform(h, c1, t); q[2].position = h.To3(); }
        { Vec4 h; Transform(h, c2, t); q[8].position = h.To3(); }
        { Vec4 h; Transform(h, c3, t); q[14].position = h.To3(); }
        { Vec4 h; Transform(h, c4, t); q[20].position = h.To3(); }
        const unsigned color = colors->Sample(uv);
        q[1].color = color;
        if (clearAlpha) q[1].alpha = 0;
        else if (clearRGB) q[1].color &= 0xff000000;
        q[2].color = q[1].color;
        q[8].color = q[1].color;
        q[14].color = q[1].color;
        q[20].color = q[1].color;
        float u = uOrigin->Eval(uv);
        float v = vOrigin->Eval(uv);
        float dv = vSpan->Eval(uv);
        q[1].u = u;
        q[1].v = v;
        q[2].u = u;
        q[2].v = v + 0.2f * dv;
        q[8].u = u;
        q[8].v = v + 0.4f * dv;
        q[14].u = u;
        q[14].v = v + 0.6f * dv;
        q[20].u = u;
        q[20].v = v + 0.8f * dv;
        q[27] = q[26] = q[1];
        q[7] = q[3] = q[2];
        q[13] = q[9] = q[8];
        q[19] = q[15] = q[14];
        q[25] = q[21] = q[20];
    }
    cursor += 30;
}
}
