// STATUS: 99.8% same size; left: one pair of conversions in swapped registers in matrix row 0 and the place of one load of the fourth point. No filler.
// DOES: [Particles] Writes one ring of a 6-sided tube trail (36 vertices): transforms the six corner points by the scaled particle matrix, fills color and UV, and joins the ring to the previous one.
// NAME: HexTubeRenderer::WriteRing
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
extern const Vec3** g_tubePoints;             // 0x1942140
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
struct Mat43 {
    float m[4][3];
    __forceinline float operator()(int i, int j) const { return m[i][j]; }
    __forceinline const float& At(int i, int j) const { return m[i][j]; }
};
struct __declspec(align(16)) Mat44 {
    float m[4][4];
    __forceinline float& at(int i, int j) { return m[i][j]; }
    __forceinline const float& at(int i, int j) const { return m[i][j]; }

    __forceinline void Build(const float& scale, const Mat43& r) {
        float zero = g_zero; float one = g_one; const float& r32 = r(3, 2);
        m[0][0] = r(0, 0) * scale + r(1, 0) * zero + r(2, 0) * zero + r(3, 0) * zero;
        at(1, 0) = r(0, 0) * zero + r(1, 0) * scale + r(2, 0) * zero + r(3, 0) * zero;
        at(2, 0) = r(0, 0) * zero + r(1, 0) * zero + r(2, 0) * scale + r(3, 0) * zero;
        m[3][0] = r(0, 0) * zero + r(1, 0) * zero + r(2, 0) * zero + r.m[3][0] * one;
        m[0][1] = r(0, 1) * scale + r(1, 1) * zero + r(2, 1) * zero + r(3, 1) * zero;
        at(1, 1) = r(0, 1) * zero + r(1, 1) * scale + r(2, 1) * zero + r(3, 1) * zero;
        at(2, 1) = r(0, 1) * zero + r(1, 1) * zero + r(2, 1) * scale + r(3, 1) * zero;
        m[3][1] = r(0, 1) * zero + r(1, 1) * zero + r(2, 1) * zero + r.At(3, 1) * one;
        m[0][2] = r(0, 2) * scale + r(1, 2) * zero + r(2, 2) * zero + r32 * zero;
        at(1, 2) = r(0, 2) * zero + r(1, 2) * scale + r(2, 2) * zero + r32 * zero;
        at(2, 2) = r(0, 2) * zero + r(1, 2) * zero + r(2, 2) * scale + r32 * zero;
        m[3][2] = r(0, 2) * zero + r(1, 2) * zero + r(2, 2) * zero + r32 * one;
        m[0][3] = zero;
        m[1][3] = zero;
        m[2][3] = zero;
        m[3][3] = one;
    }

    __forceinline const float* operator[](int i) const { return m[i]; }
    __forceinline void MulTo(Vec4& q, const Vec4& p) const {
        const float& m00 = (*this)[0][0]; const float& m20 = (*this)[2][0]; const float& m33 = (*this)[3][3]; 
        q.x = m00 * p[0] + (*this)[1][0] * p[1] + m20 * p[2] + (*this)[3][0] * p[3];
        q.y = (*this)[0][1] * p[0] + (*this)[1][1] * p[1] + (*this)[2][1] * p[2] + (*this)[3][1] * p[3];
        q.z = (*this)[0][2] * p[0] + (*this)[1][2] * p[1] + (*this)[2][2] * p[2] + (*this)[3][2] * p[3];
        q.w = (*this)[0][3] * p[0] + (*this)[1][3] * p[1] + (*this)[2][3] * p[2] + m33 * p[3];
    }
};

namespace PixelStorm {
struct HexTubeRenderer {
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

// FUNCTION: 006cb9b0
void HexTubeRenderer::vf14(const float* uv,float radius,unsigned short ring,
                         unsigned last,Vertex*& cursor,const Mat43& mat) {
    Vertex* p = cursor;
    Vertex* q = p - 36;
    Vec4 c[6];
    Mat44 t;
    t.Build(radius, mat);
    ColorSource* colors = source;
    const Vec3* points = *g_tubePoints;
    c[0] = points[0];
    c[1] = points[1];
    c[2] = points[2];
    c[3] = points[3];
    c[4] = points[4];
    c[5] = points[5];
    Vec3 r;
    if (ring > 0u) {
        Vec4 h;
        t.MulTo(h, c[0]);
        h.Project(r);
        p[0].position = r;
        t.MulTo(h, c[1]);
        h.Project(r);
        p[4].position = r;
        t.MulTo(h, c[2]);
        h.Project(r);
        p[10].position = r;
        t.MulTo(h, c[3]);
        h.Project(r);
        p[16].position = r;
        t.MulTo(h, c[4]);
        h.Project(r);
        p[22].position = r;
        t.MulTo(h, c[5]);
        h.Project(r);
        p[28].position = r;
        unsigned color = colors->Sample(uv);
        p[0].color = color;
        p[4].color = color;
        p[10].color = color;
        p[16].color = color;
        p[22].color = color;
        p[28].color = color;
        float u = uOrigin->Eval(uv);
        float v = vOrigin->Eval(uv);
        float du = uStep->Eval(uv);
        float dv = vSpan->Eval(uv);
        u += ring * du;
        p[0].u = u;
        p[0].v = v;
        p[4].u = u;
        p[4].v = v + (1.0f / 6.0f) * dv;
        p[10].u = u;
        p[10].v = v + (2.0f / 6.0f) * dv;
        p[16].u = u;
        p[16].v = v + (3.0f / 6.0f) * dv;
        p[22].u = u;
        p[22].v = v + (5.0f / 6.0f) * dv;
        p[34] = p[5] = p[0];
        p[11] = p[6] = p[4];
        p[17] = p[12] = p[10];
        p[23] = p[18] = p[16];
        p[29] = p[24] = p[22];
        p[35] = p[30] = p[28];
        if (ring != last) {
            q[33] = q[32] = q[1] = p[0];
            q[7] = q[3] = q[2] = p[4];
            q[13] = q[9] = q[8] = p[10];
            q[19] = q[15] = q[14] = p[16];
            q[25] = q[21] = q[20] = p[22];
            q[31] = q[27] = q[26] = p[28];
        }
    } else {
        Vec4 h;
        t.MulTo(h, c[0]);
        h.Project(r);
        q[1].position = r;
        t.MulTo(h, c[1]);
        h.Project(r);
        q[2].position = r;
        t.MulTo(h, c[2]);
        h.Project(r);
        q[8].position = r;
        t.MulTo(h, c[3]);
        h.Project(r);
        q[14].position = r;
        t.MulTo(h, c[4]);
        h.Project(r);
        q[20].position = r;
        t.MulTo(h, c[5]);
        h.Project(r);
        q[26].position = r;
        q[1].color = colors->Sample(uv);
        if (clearAlpha) q[1].alpha = 0;
        else if (clearRGB) q[1].color &= 0xff000000;
        q[2].color = q[1].color;
        q[8].color = q[1].color;
        q[14].color = q[1].color;
        q[20].color = q[1].color;
        q[26].color = q[1].color;
        float u = uOrigin->Eval(uv);
        float v = vOrigin->Eval(uv);
        float dv = vSpan->Eval(uv);
        q[1].u = u;
        q[1].v = v;
        q[2].u = u;
        q[2].v = v + (1.0f / 6.0f) * dv;
        q[8].u = u;
        q[8].v = v + (2.0f / 6.0f) * dv;
        q[14].u = u;
        q[14].v = v + (3.0f / 6.0f) * dv;
        q[20].u = u;
        q[20].v = v + (4.0f / 6.0f) * dv;
        q[26].u = u;
        q[26].v = v + (5.0f / 6.0f) * dv;
        q[33] = q[32] = q[1];
        q[7] = q[3] = q[2];
        q[13] = q[9] = q[8];
        q[19] = q[15] = q[14];
        q[25] = q[21] = q[20];
        q[31] = q[27] = q[26];
    }
    cursor += 36;
}
}
