// STATUS: MATCH
// DOES: [Particles] Writes one ring of a trail that is a tube with three sides, with colour and picture place.
// NAME: PixelStorm::TriTubeRenderer::WriteRing
struct Vec3 {
    float x, y, z;
    Vec3() {}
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
extern const Vec3** g_tubePoints;             // 0x1942158
__forceinline Vec3 operator*(const Vec3& v, float s) { return Vec3(v.x*s, v.y*s, v.z*s); }
struct __declspec(align(16)) Vec4 : Vec3 {
    float w;
    Vec4() {}
    Vec4(const Vec3& xyz) : Vec3(xyz), w(1.0f) {}
    Vec4(float a, float b, float c, float d) : Vec3(a, b, c), w(d) {}
    __forceinline Vec3 XYZ() const { return Vec3(x, y, z); }
    __forceinline float W() const { return w; }
    __forceinline Vec3 Project() const {
        const float inv = g_one / W();
        Vec3 o(x * inv, y * inv, z * inv);
        return o;
    }
};
__forceinline float Dot(const Vec4& a, const Vec4& p) { return a.x*p[0] + a.y*p[1] + a.z*p[2] + a.w*p.W(); }
struct Mat43 { float m[4][3]; };
struct __declspec(align(16)) Mat44 {
    float m[4][4];
    __forceinline float& at(int i, int j) { return m[i][j]; }
    __forceinline const float& at(int i, int j) const { return m[i][j]; }

    __forceinline void Build(float scale, const Mat43& r) {
        float zero = g_zero;
        float one = g_one;
        m[0][0] = r.m[0][0] * scale + r.m[1][0] * zero + r.m[2][0] * zero + r.m[3][0] * zero;
        at(1, 0) = r.m[0][0] * zero + r.m[1][0] * scale + r.m[2][0] * zero + r.m[3][0] * zero;
        at(2, 0) = r.m[0][0] * zero + r.m[1][0] * zero + r.m[2][0] * scale + r.m[3][0] * zero;
        m[3][0] = r.m[0][0] * zero + r.m[1][0] * zero + r.m[2][0] * zero + r.m[3][0] * one;
        m[0][1] = r.m[0][1] * scale + r.m[1][1] * zero + r.m[2][1] * zero + r.m[3][1] * zero;
        at(1, 1) = r.m[0][1] * zero + r.m[1][1] * scale + r.m[2][1] * zero + r.m[3][1] * zero;
        at(2, 1) = r.m[0][1] * zero + r.m[1][1] * zero + r.m[2][1] * scale + r.m[3][1] * zero;
        m[3][1] = r.m[0][1] * zero + r.m[1][1] * zero + r.m[2][1] * zero + r.m[3][1] * one;
        m[0][2] = r.m[0][2] * scale + r.m[1][2] * zero + r.m[2][2] * zero + r.m[3][2] * zero;
        at(1, 2) = r.m[0][2] * zero + r.m[1][2] * scale + r.m[2][2] * zero + r.m[3][2] * zero;
        at(2, 2) = r.m[0][2] * zero + r.m[1][2] * zero + r.m[2][2] * scale + r.m[3][2] * zero;
        m[3][2] = r.m[0][2] * zero + r.m[1][2] * zero + r.m[2][2] * zero + r.m[3][2] * one;
        m[0][3] = zero;
        m[1][3] = zero;
        m[2][3] = zero;
        m[3][3] = one;
    }

    __forceinline Vec4 Col(int j) const { return Vec4(m[0][j], m[1][j], m[2][j], m[3][j]); }
    __forceinline Vec4 Mul(const Vec4& p) const {
        Vec4 q;
        q.x = Dot(Col(0), p);
        q.y = Dot(Col(1), p);
        q.z = Dot(Col(2), p);
        q.w = Dot(Col(3), p);
        return q;
    }
};

namespace PixelStorm {
struct TriTubeRenderer {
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

// FUNCTION: 006d1920
void TriTubeRenderer::vf14(const float* uv,float radius,unsigned short ring,
                         unsigned last,Vertex*& cursor,const Mat43& mat) {
    Vertex* p = cursor;
    Vertex* q = p - 18;
    Vec4 c[3];
    Mat44 t;
    t.Build(radius, mat);
    ColorSource* colors = source;
    const Vec3* points = *g_tubePoints;
    const Vec3& point0 = points[0];
    c[0] = point0;
    const Vec3& point1 = points[1];
    c[1] = point1;
    const Vec3& point2 = points[2];
    c[2] = point2;
    Vec4 h;
    Vec3 r;

    if (ring > 0u) {
        h = t.Mul(c[0]);
        p[0].position = h.Project();
        h = t.Mul(c[1]);
        p[4].position = h.Project();
        h = t.Mul(c[2]);
        p[10].position = h.Project();
        unsigned color = colors->Sample(uv);
        p[0].color = color;
        p[4].color = color;
        p[10].color = color;
        float u = uOrigin->Eval(uv);
        float v = vOrigin->Eval(uv);
        float du = uStep->Eval(uv);
        const float third = 1.0f / 3.0f;
        const float twoThirds = 2.0f / 3.0f;
        float dv = vSpan->Eval(uv);
        u += ring * du;
        p[0].u = u;
        p[0].v = v;
        p[4].u = u;
        p[4].v = v + third * dv;
        p[10].u = u;
        p[10].v = v + twoThirds * dv;
        p[16] = p[5] = p[0];
        p[11] = p[6] = p[4];
        p[17] = p[12] = p[10];
        if (ring != last) {
            q[15] = q[14] = q[1] = p[0];
            q[7] = q[3] = q[2] = p[4];
            q[13] = q[9] = q[8] = p[10];
        }
    } else {
        {
            h = t.Mul(c[0]);
            float inv = g_one / h.W();
            h = h * inv;
            r = h.XYZ();
            q[1].position = r;
        }
        {
            h = t.Mul(c[1]);
            float inv = g_one / h.W();
            h = h * inv;
            r = h.XYZ();
            q[2].position = r;
        }
        {
            h = t.Mul(c[2]);
            float inv = g_one / h.W();
            h = h * inv;
            r = h.XYZ();
            q[8].position = r;
        }
        q[1].color = colors->Sample(uv);
        if (clearAlpha) q[1].alpha = 0;
        else if (clearRGB) q[1].color &= 0xff000000;
        q[2].color = q[1].color;
        q[8].color = q[1].color;
        float u = uOrigin->Eval(uv);
        float v = vOrigin->Eval(uv);
        const float third = 1.0f / 3.0f;
        const float twoThirds = 2.0f / 3.0f;
        float dv = vSpan->Eval(uv);
        q[1].u = u;
        q[1].v = v;
        q[2].u = u;
        q[2].v = v + third * dv;
        q[8].u = u;
        q[8].v = v + twoThirds * dv;
        q[15] = q[14] = q[1];
        q[7] = q[3] = q[2];
        q[13] = q[9] = q[8];
    }
    cursor += 18;
}
}
