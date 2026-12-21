// STATUS: 86.3% improved from 77.8%: pins m[1][0]/m[1][1]/m[2][1]/m[1][2] in Build + w-row order x,y,z as m*p + colors before points (sister 006cfed0) + J_(outer); SSE2 matrix/projection scheduling and stack slots still differ.
template<class T> __forceinline T J_(T x) { return x ? x : x; }
extern const float g_zero, g_one; // 00f1b18c, 00f1b190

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
struct __declspec(align(16)) Vec4 : Vec3 {
    float w;
    Vec4() {}
    Vec4(const Vec3& xyz) : Vec3(xyz), w(g_one) {}
};
struct Mat43 { float m[4][3]; };
struct __declspec(align(16)) Mat44 {
    float m[4][4];

    // Multiply a uniform scale by the supplied affine matrix.
    __forceinline void Build(float scale, const Mat43& r) {
        float zero = g_zero;
        float one = g_one;
        m[0][0] = r.m[0][0] * scale + r.m[1][0] * zero + r.m[2][0] * zero + r.m[3][0] * zero;
        { float& q = m[1][0]; q = r.m[0][0] * zero + r.m[1][0] * scale + r.m[2][0] * zero + r.m[3][0] * zero; }
        m[2][0] = r.m[0][0] * zero + r.m[1][0] * zero + r.m[2][0] * scale + r.m[3][0] * zero;
        m[3][0] = r.m[0][0] * zero + r.m[1][0] * zero + r.m[2][0] * zero + r.m[3][0] * one;
        m[0][1] = r.m[0][1] * scale + r.m[1][1] * zero + r.m[2][1] * zero + r.m[3][1] * zero;
        { float& q = m[1][1]; q = r.m[0][1] * zero + r.m[1][1] * scale + r.m[2][1] * zero + r.m[3][1] * zero; }
        { float& q = m[2][1]; q = r.m[0][1] * zero + r.m[1][1] * zero + r.m[2][1] * scale + r.m[3][1] * zero; }
        m[3][1] = r.m[0][1] * zero + r.m[1][1] * zero + r.m[2][1] * zero + r.m[3][1] * one;
        m[0][2] = r.m[0][2] * scale + r.m[1][2] * zero + r.m[2][2] * zero + r.m[3][2] * zero;
        { float& q = m[1][2]; q = r.m[0][2] * zero + r.m[1][2] * scale + r.m[2][2] * zero + r.m[3][2] * zero; }
        m[2][2] = r.m[0][2] * zero + r.m[1][2] * zero + r.m[2][2] * scale + r.m[3][2] * zero;
        m[3][2] = r.m[0][2] * zero + r.m[1][2] * zero + r.m[2][2] * zero + r.m[3][2] * one;
        m[0][3] = zero; m[1][3] = zero; m[2][3] = zero; m[3][3] = one;
    }

    // Cache the translation as doubles while projecting the first point.
    template<bool first>
    __forceinline Vec3 Project(const Vec3& p, double& tx, double& ty, double& tz, double& tw) const {
        Vec4 q;
        if (first) tx = m[3][0];
        q.x = m[0][0]*p.x + m[1][0]*p.y + m[2][0]*p.z + tx;
        if (first) ty = m[3][1];
        q.y = m[0][1]*p.x + m[1][1]*p.y + m[2][1]*p.z + ty;
        if (first) tz = m[3][2];
        q.z = m[0][2]*p.x + m[1][2]*p.y + m[2][2]*p.z + tz;
        if (first) tw = m[3][3];
        q.w = m[0][3]*p.x + m[1][3]*p.y + m[2][3]*p.z + tw;
        float inv = g_one / q.w;
        return Vec3(q.x * inv, q.y * inv, q.z * inv);
    }
};

extern const Vec3** g_tubePoints;             // 0x1942148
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
    t.Build(radius, mat);
    ColorSource* colors = source;
    const Vec3* points = *g_tubePoints;
    Vec4 c0 = points[0];
    Vec4 outer[3];
    J_(outer)[0] = points[1];
    outer[1] = points[2];
    outer[2] = points[3];
    Vec4 c4 = points[4];
    double tx, ty, tz, tw;

    // The V steps use single-precision fifths before multiplication.
    if (ring > 0u) {
        c0 = t.Project<true>(c0, tx, ty, tz, tw);
        p[0].position = c0;
        p[4].position = t.Project<false>(outer[0], tx, ty, tz, tw);
        p[10].position = t.Project<false>(outer[1], tx, ty, tz, tw);
        p[16].position = t.Project<false>(outer[2], tx, ty, tz, tw);
        p[22].position = t.Project<false>(c4, tx, ty, tz, tw);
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
        c0 = t.Project<true>(c0, tx, ty, tz, tw);
        q[1].position = c0;
        q[2].position = t.Project<false>(outer[0], tx, ty, tz, tw);
        q[8].position = t.Project<false>(outer[1], tx, ty, tz, tw);
        q[14].position = t.Project<false>(outer[2], tx, ty, tz, tw);
        q[20].position = t.Project<false>(c4, tx, ty, tz, tw);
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
