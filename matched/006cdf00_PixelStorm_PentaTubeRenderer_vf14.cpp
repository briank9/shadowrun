// STATUS: 98.5% same size; only Mat44::Build differs (term order of matrix row 3 and a few spill rows). No pins, no filler.
// DOES: [Particles] Writes one ring of a 5-sided tube trail (30 vertices): transforms the five corner points by the scaled particle matrix, fills color and UV, and joins the ring to the previous one.
// NAME: PentaTubeRenderer::WriteRing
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
extern const Vec3** g_tubePoints;             // 0x1942148
__forceinline Vec3 operator*(const Vec3& v, float s) { return Vec3(v.x*s, v.y*s, v.z*s); }
struct __declspec(align(16)) Vec4 : Vec3 {
    float w;
    Vec4() {}
    Vec4(const Vec3& xyz) : Vec3(xyz), w(1.0f) {}
    Vec4(float a, float b, float c, float d) : Vec3(a, b, c), w(d) {}
    __forceinline Vec3 XYZ() const { return Vec3(x, y, z); }
    __forceinline float W() const { return w; }
    __forceinline float InvW() const { return g_one / w; }
    __forceinline Vec3 Project() const { return *this * InvW(); }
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

    __forceinline Vec4 Mul(const Vec4& p) const {
        Vec4 q;
        q.x = at(0, 0) * p[0] + at(1, 0) * p[1] + at(2, 0) * p[2] + at(3, 0) * p[3];
        q.y = at(0, 1) * p[0] + at(1, 1) * p[1] + at(2, 1) * p[2] + at(3, 1) * p[3];
        q.z = at(0, 2) * p[0] + at(1, 2) * p[1] + at(2, 2) * p[2] + at(3, 2) * p[3];
        q.w = at(0, 3) * p[0] + at(1, 3) * p[1] + at(2, 3) * p[2] + at(3, 3) * p[3];
        return q;
    }
};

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
    Vec4 c[5];
    Vec4 h;
    Mat44 t;
    t.Build(radius, mat);
    ColorSource* colors = source;
    const Vec3* points = *g_tubePoints;
    c[0] = points[0];
    c[1] = points[1];
    c[2] = points[2];
    c[3] = points[3];
    c[4] = points[4];
    Vec3 r;
    if (ring > 0u) {
        h = t.Mul(c[0]);
        r = h.Project();
        p[0].position = r;
        h = t.Mul(c[1]);
        r = h.Project();
        p[4].position = r;
        h = t.Mul(c[2]);
        r = h.Project();
        p[10].position = r;
        h = t.Mul(c[3]);
        r = h.Project();
        p[16].position = r;
        h = t.Mul(c[4]);
        r = h.Project();
        p[22].position = r;
        p[0].color = colors->Sample(uv);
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
        h = t.Mul(c[0]);
        r = h.Project();
        q[1].position = r;
        h = t.Mul(c[1]);
        r = h.Project();
        q[2].position = r;
        h = t.Mul(c[2]);
        r = h.Project();
        q[8].position = r;
        h = t.Mul(c[3]);
        r = h.Project();
        q[14].position = r;
        h = t.Mul(c[4]);
        r = h.Project();
        q[20].position = r;
        q[1].color = colors->Sample(uv);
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
