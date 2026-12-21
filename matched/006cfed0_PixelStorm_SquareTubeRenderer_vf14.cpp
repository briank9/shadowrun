// STATUS: 95.4% improved from 87.7%: out-param Project into a per-arm Vec4 h, h.Hom() by value into one shared Vec3 r, reference stores for matrix rows 0-2 and the w column. Left: 1.0f term order in Build row 3, w-row add order of the 4th point, first inv*x.
struct Vec3 {
    float x, y, z;
    Vec3() {}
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
extern const Vec3** g_tubePoints;             // 0x1942150
struct __declspec(align(16)) Vec4 : Vec3 {
    float w;
    Vec4() {}
    Vec4(const Vec3& xyz) : Vec3(xyz), w(g_one) {}
    __forceinline Vec3 Hom() const { float inv = g_one / w; Vec3 o; o.x = x*inv; o.y = y*inv; o.z = z*inv; return o; }
};
struct Mat43 { float m[4][3]; };
struct __declspec(align(16)) Mat44 {
    float m[4][4];

    // Multiply a uniform scale by the supplied affine matrix.
    __forceinline void Build(float scale, const Mat43& r) {
        float zero = g_zero;
        float one = g_one;
        { float& q = m[0][0]; q = r.m[0][0] * scale + r.m[1][0] * zero + r.m[2][0] * zero + r.m[3][0] * zero; }
        { float& q = m[1][0]; q = r.m[0][0] * zero + r.m[1][0] * scale + r.m[2][0] * zero + r.m[3][0] * zero; }
        { float& q = m[2][0]; q = r.m[0][0] * zero + r.m[1][0] * zero + r.m[2][0] * scale + r.m[3][0] * zero; }
        m[3][0] = r.m[0][0] * zero + r.m[1][0] * zero + r.m[2][0] * zero + r.m[3][0] * one;
        { float& q = m[0][1]; q = r.m[0][1] * scale + r.m[1][1] * zero + r.m[2][1] * zero + r.m[3][1] * zero; }
        { float& q = m[1][1]; q = r.m[0][1] * zero + r.m[1][1] * scale + r.m[2][1] * zero + r.m[3][1] * zero; }
        { float& q = m[2][1]; q = r.m[0][1] * zero + r.m[1][1] * zero + r.m[2][1] * scale + r.m[3][1] * zero; }
        m[3][1] = r.m[0][1] * zero + r.m[1][1] * zero + r.m[2][1] * zero + r.m[3][1] * one;
        { float& q = m[0][2]; q = r.m[0][2] * scale + r.m[1][2] * zero + r.m[2][2] * zero + r.m[3][2] * zero; }
        { float& q = m[1][2]; q = r.m[0][2] * zero + r.m[1][2] * scale + r.m[2][2] * zero + r.m[3][2] * zero; }
        { float& q = m[2][2]; q = r.m[0][2] * zero + r.m[1][2] * zero + r.m[2][2] * scale + r.m[3][2] * zero; }
        m[3][2] = r.m[0][2] * zero + r.m[1][2] * zero + r.m[2][2] * zero + r.m[3][2] * one;
        { float& q = m[0][3]; q = zero; } { float& q = m[1][3]; q = zero; } { float& q = m[2][3]; q = zero; } m[3][3] = one;
    }

    // Widen the rounded translation row once, as each component is used by the first point.
    template<bool first>
    __forceinline void Project(Vec4& q, const Vec3& p, double& tx, double& ty, double& tz, double& tw) const {
        if (first) tx = m[3][0];
        q.x = m[0][0]*p.x + m[1][0]*p.y + m[2][0]*p.z + tx;
        if (first) ty = m[3][1];
        q.y = m[0][1]*p.x + m[1][1]*p.y + m[2][1]*p.z + ty;
        if (first) tz = m[3][2];
        q.z = m[1][2]*p.y + m[0][2]*p.x + m[2][2]*p.z + tz;
        if (first) tw = m[3][3];
        q.w = m[0][3]*p.x + m[1][3]*p.y + m[2][3]*p.z + tw;
    }
};

namespace PixelStorm {
struct SquareTubeRenderer {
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

// FUNCTION: 006cfed0
void SquareTubeRenderer::vf14(const float* uv,float radius,unsigned short ring,
                         unsigned last,Vertex*& cursor,const Mat43& mat) {
    Vertex* p = cursor;
    Vertex* q = p - 24;  // The preceding ring has four sides, six vertices per side.
    Mat44 t;
    t.Build(radius, mat);
    ColorSource* colors = source;
    const Vec3* points = *g_tubePoints;
    Vec4 c0 = points[0];
    Vec4 c1 = points[1];
    Vec4 c2 = points[2];
    Vec4 c3 = points[3];
    double tx, ty, tz, tw;
    Vec3 r;

    if (ring > 0u) {
        Vec4 h;
        t.Project<true>(h, c0, tx, ty, tz, tw); r = h.Hom(); p[0].position = r;
        t.Project<false>(h, c1, tx, ty, tz, tw); r = h.Hom(); p[4].position = r;
        t.Project<false>(h, c2, tx, ty, tz, tw); r = h.Hom(); p[10].position = r;
        t.Project<false>(h, c3, tx, ty, tz, tw); r = h.Hom(); p[16].position = r;
        p[0].color = colors->Sample(uv);
        p[4].color = p[0].color;
        p[10].color = p[0].color;
        p[16].color = p[0].color;
        float u = uOrigin->Eval(uv);
        float v = vOrigin->Eval(uv);
        float du = uStep->Eval(uv);
        float dv = vSpan->Eval(uv);
        u += ring * du;
        p[0].u = u;
        p[0].v = v;
        p[4].u = u;
        p[4].v = v + 0.25 * dv;
        p[10].u = u;
        p[10].v = v + 0.5 * dv;
        p[16].u = u;
        p[16].v = v + 0.75 * dv;
        p[22] = p[5] = p[0];
        p[11] = p[6] = p[4];
        p[17] = p[12] = p[10];
        p[23] = p[18] = p[16];
        if (ring != last) {
            q[21] = q[20] = q[1] = p[0];
            q[7] = q[3] = q[2] = p[4];
            q[13] = q[9] = q[8] = p[10];
            q[19] = q[15] = q[14] = p[16];
        }
    } else {
        Vec4 h;
        t.Project<true>(h, c0, tx, ty, tz, tw); r = h.Hom(); q[1].position = r;
        t.Project<false>(h, c1, tx, ty, tz, tw); r = h.Hom(); q[2].position = r;
        t.Project<false>(h, c2, tx, ty, tz, tw); r = h.Hom(); q[8].position = r;
        t.Project<false>(h, c3, tx, ty, tz, tw); r = h.Hom(); q[14].position = r;
        q[1].color = colors->Sample(uv);
        if (clearAlpha) q[1].alpha = 0;
        else if (clearRGB) q[1].color &= 0xff000000;
        q[2].color = q[1].color;
        q[8].color = q[1].color;
        q[14].color = q[1].color;
        float u = uOrigin->Eval(uv);
        float v = vOrigin->Eval(uv);
        float dv = vSpan->Eval(uv);
        q[1].u = u;
        q[1].v = v;
        q[2].u = u;
        q[2].v = v + 0.25 * dv;
        q[8].u = u;
        q[8].v = v + 0.5 * dv;
        q[14].u = u;
        q[14].v = v + 0.75 * dv;
        q[21] = q[20] = q[1];
        q[7] = q[3] = q[2];
        q[13] = q[9] = q[8];
        q[19] = q[15] = q[14];
    }
    cursor += 24;
}
}
