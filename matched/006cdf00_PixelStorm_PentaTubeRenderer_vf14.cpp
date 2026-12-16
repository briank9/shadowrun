// STATUS: 16.6% 60 variants. 7690 vs 7311 bytes. Projection spills and duplicated SSE2 calculations shift both vertex paths.
struct Vec3 {
    float x,y,z;
    __forceinline Vec3& operator=(const Vec3& o) {
        x=o.x; y=o.y; z=o.z;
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
struct Mat43 { float m[12]; };

struct __declspec(align(16)) Transform {
    float m[16];
    __forceinline Vec3 Project(const Vec3& p) const {
        Vec3 out;
        out.x = m[4]*p.y + m[0]*p.x + m[8]*p.z + m[12];
        out.y = m[5]*p.y + m[1]*p.x + m[9]*p.z + m[13];
        out.z = m[6]*p.y + m[2]*p.x + m[10]*p.z + m[14];
        float w = m[7]*p.y + m[3]*p.x + m[11]*p.z + m[15];
        float inv = g_one / w;
        out.x = inv * out.x;
        out.y = inv * out.y;
        out.z = inv * out.z;
        return out;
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
    Transform t;
    t.m[0] = mat.m[0]*radius + mat.m[3]*g_zero + mat.m[6]*g_zero + mat.m[9]*g_zero;
    t.m[4] = mat.m[0]*g_zero + mat.m[3]*radius + mat.m[6]*g_zero + mat.m[9]*g_zero;
    t.m[8] = mat.m[0]*g_zero + mat.m[3]*g_zero + mat.m[6]*radius + mat.m[9]*g_zero;
    t.m[12] = mat.m[0]*g_zero + mat.m[3]*g_zero + mat.m[6]*g_zero + mat.m[9]*g_one;
    t.m[1] = mat.m[1]*radius + mat.m[4]*g_zero + mat.m[7]*g_zero + mat.m[10]*g_zero;
    t.m[5] = mat.m[1]*g_zero + mat.m[4]*radius + mat.m[7]*g_zero + mat.m[10]*g_zero;
    t.m[9] = mat.m[1]*g_zero + mat.m[4]*g_zero + mat.m[7]*radius + mat.m[10]*g_zero;
    t.m[13] = mat.m[1]*g_zero + mat.m[4]*g_zero + mat.m[7]*g_zero + mat.m[10]*g_one;
    t.m[2] = mat.m[2]*radius + mat.m[5]*g_zero + mat.m[8]*g_zero + mat.m[11]*g_zero;
    t.m[6] = mat.m[2]*g_zero + mat.m[5]*radius + mat.m[8]*g_zero + mat.m[11]*g_zero;
    t.m[10] = mat.m[2]*g_zero + mat.m[5]*g_zero + mat.m[8]*radius + mat.m[11]*g_zero;
    t.m[14] = mat.m[2]*g_zero + mat.m[5]*g_zero + mat.m[8]*g_zero + mat.m[11]*g_one;
    t.m[3] = g_zero;
    t.m[7] = g_zero;
    t.m[11] = g_zero;
    t.m[15] = g_one;
    const Vec3* points = *g_tubePoints;
    __declspec(align(16)) Vec3 c0 = points[0];
    __declspec(align(16)) Vec3 c1 = points[1];
    __declspec(align(16)) Vec3 c2 = points[2];
    __declspec(align(16)) Vec3 c3 = points[3];
    __declspec(align(16)) Vec3 c4 = points[4];
    ColorSource* colors = source;
    if (ring) {
        p[0].position = t.Project(c0);
        p[4].position = t.Project(c1);
        p[10].position = t.Project(c2);
        p[16].position = t.Project(c3);
        p[22].position = t.Project(c4);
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
        p[4].v = v + 0.2 * dv;
        p[10].u = u;
        p[10].v = v + 0.4 * dv;
        p[16].u = u;
        p[16].v = v + 0.6 * dv;
        p[22].u = u;
        p[22].v = v + 0.8 * dv;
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
        q[1].position = t.Project(c0);
        q[2].position = t.Project(c1);
        q[8].position = t.Project(c2);
        q[14].position = t.Project(c3);
        q[20].position = t.Project(c4);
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
        q[2].v = v + 0.2 * dv;
        q[8].u = u;
        q[8].v = v + 0.4 * dv;
        q[14].u = u;
        q[14].v = v + 0.6 * dv;
        q[20].u = u;
        q[20].v = v + 0.8 * dv;
        q[27] = q[26] = q[1];
        q[7] = q[3] = q[2];
        q[13] = q[9] = q[8];
        q[19] = q[15] = q[14];
        q[25] = q[21] = q[20];
    }
    cursor += 30;
}
}
