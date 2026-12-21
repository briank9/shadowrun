// STATUS: 87.5% improved from 74.9%: knobs pins on Build m[0][0]/m[1][0]/m[2][0]/m[1][1]/m[2][1]/m[1][2] + w-row order y,z,x (sister 006cfed0); Projection SSE2 scheduling, spill slots and register roles still differ.
extern const float g_zero;
extern const float g_one; // 00f1b18c, 00f1b190

struct Vec3 {
    float x, y, z;

    float X() const { return x; }
    float Y() const { return y; }
    float Z() const { return z; }

    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3& operator=(const Vec3& v) {
        x = v.x; y = v.y; z = v.z;
        return *this;
    }
};
struct Vtx {
    Vec3 pos;
    unsigned color;
    float u, v;
    __forceinline Vtx& operator=(const Vtx& o) {
        pos = o.pos;
        color = o.color;
        u = o.u;
        v = o.v;
        return *this;
    }
};
struct __declspec(align(16)) Vec4 : Vec3 { float w; };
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

    float operator()(int i, int j) const { return m[i][j]; }

    // The first point converts the translation row to doubles one component
    // at a time. The four outer points reuse those values.
    template<bool first>
    __forceinline Vec3 Project(const Vec3& p, double& tx, double& ty, double& tz, double& tw) const {
        Vec4 q;
        if (first) tx = (*this)(3, 0);
        q.x = (*this)(0, 0) * p.X() + (*this)(1, 0) * p.Y() + (*this)(2, 0) * p.Z() + tx;
        if (first) ty = (*this)(3, 1);
        q.y = (*this)(0, 1) * p.X() + (*this)(1, 1) * p.Y() + (*this)(2, 1) * p.Z() + ty;
        if (first) tz = (*this)(3, 2);
        q.z = (*this)(0, 2) * p.X() + (*this)(1, 2) * p.Y() + (*this)(2, 2) * p.Z() + tz;
        if (first) tw = (*this)(3, 3);
        q.w = p.Y() * (*this)(1, 3) + p.Z() * (*this)(2, 3) + p.X() * (*this)(0, 3) + tw;
        float inv = g_one / q.w;
        return Vec3(q.x * inv, q.y * inv, q.z * inv);
    }
};

struct Channel {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10();
    virtual float Eval(const float* uv);
};
struct ColorSource { unsigned Sample(const float* uv); }; // 006b6fd0
extern const Vec3** g_ribbonCross; // 01942160

namespace PixelStorm {
struct RibbonCrossRenderer {
    char pad0[0x68];
    ColorSource* color;
    char pad6C[0x90 - 0x6c];
    Channel* u;
    Channel* v;
    Channel* du;
    Channel* dv;
    char padA0;
    bool clearAlpha, clearRGB;
    void vf14(const float* sample, float scale, unsigned short index, int last, Vtx** dst, const Mat43& matrix);
};

// FUNCTION: 006d2cc0
void RibbonCrossRenderer::vf14(const float* sample, float scale, unsigned short index, int last, Vtx** dst, const Mat43& matrix)
{
    Vtx* out = *dst;
    Mat44 transform;
    transform.Build(scale, matrix);
    const Vec3* points = *g_ribbonCross;
    __declspec(align(16)) Vec3 p0 = points[0];
    __declspec(align(16)) Vec3 p1 = points[1];
    __declspec(align(16)) Vec3 p2 = points[2];
    __declspec(align(16)) Vec3 p3 = points[3];
    __declspec(align(16)) Vec3 p4 = points[4];

    double tx;
    double ty;
    double tz;
    double tw;
    ColorSource* colors = color;
    if (index > 0) {
        out[0].pos = transform.Project<true>(p0, tx, ty, tz, tw);
        out[4].pos = transform.Project<false>(p1, tx, ty, tz, tw);
        out[10].pos = transform.Project<false>(p2, tx, ty, tz, tw);
        out[16].pos = transform.Project<false>(p3, tx, ty, tz, tw);
        out[22].pos = transform.Project<false>(p4, tx, ty, tz, tw);
        out[0].color = colors->Sample(sample);
        out[4].color = out[0].color;
        out[10].color = out[0].color;
        out[16].color = out[0].color;
        out[22].color = out[0].color;
        float texU = u->Eval(sample);
        float texV = v->Eval(sample);
        texU += index * du->Eval(sample);
        float outerV = texV + dv->Eval(sample);
        out[0].u = texU;
        out[0].v = texV;
        out[4].u = texU;
        out[4].v = outerV;
        out[10].u = texU;
        out[10].v = outerV;
        out[16].u = texU;
        out[16].v = outerV;
        out[22].u = texU;
        out[22].v = outerV;
        out[5] = out[0];
        out[6] = out[0];
        out[11] = out[0];
        out[12] = out[0];
        out[17] = out[0];
        out[18] = out[0];
        out[23] = out[0];
        // Fill the matching edge on the adjacent group of triangles.
        if (index != last) {
            out[-23] = out[0];
            out[-17] = out[0];
            out[-11] = out[0];
            out[-5] = out[0];
            out[-22] = out[4];
            out[-21] = out[4];
            out[-16] = out[10];
            out[-15] = out[10];
            out[-10] = out[16];
            out[-9] = out[16];
            out[-4] = out[22];
            out[-3] = out[22];
        }
    } else {
        out[-23].pos = transform.Project<true>(p0, tx, ty, tz, tw);
        out[-22].pos = transform.Project<false>(p1, tx, ty, tz, tw);
        out[-16].pos = transform.Project<false>(p2, tx, ty, tz, tw);
        out[-10].pos = transform.Project<false>(p3, tx, ty, tz, tw);
        out[-4].pos = transform.Project<false>(p4, tx, ty, tz, tw);
        out[-23].color = colors->Sample(sample);
        if (clearAlpha)
            ((unsigned char*)&out[-23].color)[3] = 0;
        else if (clearRGB)
            out[-23].color &= 0xff000000;
        out[-22].color = out[-23].color;
        out[-16].color = out[-23].color;
        out[-10].color = out[-23].color;
        out[-4].color = out[-23].color;
        float texU = u->Eval(sample);
        float texV = v->Eval(sample);
        float outerV = texV + dv->Eval(sample);
        out[-23].u = texU;
        out[-23].v = texV;
        out[-22].u = texU;
        out[-22].v = outerV;
        out[-16].u = texU;
        out[-16].v = outerV;
        out[-10].u = texU;
        out[-10].v = outerV;
        out[-4].u = texU;
        out[-4].v = outerV;
        out[-17] = out[-23];
        out[-11] = out[-23];
        out[-5] = out[-23];
        out[-21] = out[-22];
        out[-15] = out[-16];
        out[-9] = out[-10];
        out[-3] = out[-4];
    }
    *dst += 24;
}
}
