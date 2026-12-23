// STATUS: 99.5% same size, only 7 rows of Mat44::Build row 3 (last matrix row) differ: the original loads 1.0f before the matrix value for x and y. No pins, no filler.
// DOES: [Particles] Writes one ring (24 vertices) of a cross-shaped ribbon trail: transforms the cross's five points by the scaled particle matrix, fills color and UV, and joins the ring to the previous one.
// NAME: RibbonCrossRenderer::WriteRing
struct Vec3 {
    float x, y, z;
    Vec3() {}
    __forceinline float X() const { return x; }
    __forceinline float Y() const { return y; }
    __forceinline float Z() const { return z; }
    __forceinline const float& operator[](int i) const { return (&x)[i]; }
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3& operator=(const Vec3& v) {
        x = v.x; y = v.y; z = v.z;
        return *this;
    }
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
extern const float g_zero, g_one;
extern const Vec3** g_tubePoints;             // 0x1942160
__forceinline Vec3 operator*(const Vec3& v, float s) { return Vec3(v.x*s, v.y*s, v.z*s); }
struct __declspec(align(16)) Vec4 : Vec3 {
    float w;
    Vec4() {}
    Vec4(const Vec3& xyz) : Vec3(xyz), w(1.0f) {}
    Vec4(float a, float b, float c, float d) : Vec3(a, b, c), w(d) {}
    __forceinline Vec3 XYZ() const { return Vec3(x, y, z); }
    __forceinline float W() const { return w; }
    __forceinline void Project(Vec3& o) const {
        o = *this * (g_one / w);
    }
};
__forceinline float Dot(const Vec4& a, const Vec4& p) { return a.x*p[0] + a.y*p[1] + a.z*p[2] + a.w*p.W(); }
struct Mat43 { Vec3 row[4]; };
struct __declspec(align(16)) Mat44 {
    float m[4][4];
    __forceinline float& at(int i, int j) { return m[i][j]; }
    __forceinline const float& at(int i, int j) const { return m[i][j]; }

    __forceinline void Build(float scale, const Mat43& r) {
        float zero = g_zero;
        float one = g_one;
        at(0, 0) = scale * r.row[0][0] + zero * r.row[1][0] + zero * r.row[2][0] + zero * r.row[3][0];
        at(1, 0) = zero * r.row[0][0] + scale * r.row[1][0] + zero * r.row[2][0] + zero * r.row[3][0];
        at(2, 0) = zero * r.row[0][0] + zero * r.row[1][0] + scale * r.row[2][0] + zero * r.row[3][0];
        m[3][0] = zero * r.row[0][0] + zero * r.row[1][0] + zero * r.row[2][0] + one * r.row[3][0];
        at(0, 1) = scale * r.row[0][1] + zero * r.row[1][1] + zero * r.row[2][1] + zero * r.row[3][1];
        at(1, 1) = zero * r.row[0][1] + scale * r.row[1][1] + zero * r.row[2][1] + zero * r.row[3][1];
        at(2, 1) = zero * r.row[0][1] + zero * r.row[1][1] + scale * r.row[2][1] + zero * r.row[3][1];
        m[3][1] = zero * r.row[0][1] + zero * r.row[1][1] + zero * r.row[2][1] + one * r.row[3][1];
        at(0, 2) = scale * r.row[0][2] + zero * r.row[1][2] + zero * r.row[2][2] + zero * r.row[3][2];
        at(1, 2) = zero * r.row[0][2] + scale * r.row[1][2] + zero * r.row[2][2] + zero * r.row[3][2];
        at(2, 2) = zero * r.row[0][2] + zero * r.row[1][2] + scale * r.row[2][2] + zero * r.row[3][2];
        m[3][2] = zero * r.row[0][2] + zero * r.row[1][2] + zero * r.row[2][2] + one * r.row[3][2];
        at(0, 3) = zero;
        at(1, 3) = zero;
        at(2, 3) = zero;
        m[3][3] = one;
    }

    __forceinline void MulTo(Vec4& q, const Vec4& p) const {
        q.x = at(0, 0) * p[0] + at(1, 0) * p[1] + at(2, 0) * p[2] + at(3, 0) * p.W();
        q.y = at(0, 1) * p[0] + at(1, 1) * p[1] + at(2, 1) * p[2] + at(3, 1) * p.W();
        q.z = at(0, 2) * p[0] + at(1, 2) * p[1] + at(2, 2) * p[2] + at(3, 2) * p.W();
        q.w = at(0, 3) * p[0] + at(1, 3) * p[1] + at(2, 3) * p[2] + at(3, 3) * p.W();
    }
};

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
    Vec4 c0, c1, c2, c3, c4;
    Mat44 t;
    t.Build(radius, mat);
    ColorSource* colors = source;
    const Vec3* points = *g_tubePoints;
    c0 = points[0];
    c1 = points[1];
    c2 = points[2];
    c3 = points[3];
    c4 = points[4];
    if (ring > 0u) {
        Vec4 h;
        t.MulTo(h, c0);
        h.Project(p[0].position);
        t.MulTo(h, c1);
        h.Project(p[4].position);
        t.MulTo(h, c2);
        h.Project(p[10].position);
        t.MulTo(h, c3);
        h.Project(p[16].position);
        t.MulTo(h, c4);
        h.Project(p[22].position);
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
        Vec4 h;
        t.MulTo(h, c0);
        h.Project(q[1].position);
        t.MulTo(h, c1);
        h.Project(q[2].position);
        t.MulTo(h, c2);
        h.Project(q[8].position);
        t.MulTo(h, c3);
        h.Project(q[14].position);
        t.MulTo(h, c4);
        h.Project(q[20].position);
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
