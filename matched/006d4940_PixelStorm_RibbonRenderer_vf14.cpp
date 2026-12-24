// STATUS: 98.7% Same length (2286 bytes). Build: g_one vs r(3,0) load order and one SSE2 role swap in row [3][2].
// DOES: [Effects] Adds the two edge points of one ribbon segment to the vertex buffer: transforms them, samples colour, texture offsets and width at this point, and repeats vertices to join it to the neighbouring segment.
extern const float g_zero, g_one; // 00f1b18c, 00f1b190

struct Vec3 {
    float x, y, z;

    float X() const { return x; }
    float Y() const { return y; }
    float Z() const { return z; }

    __forceinline Vec3 operator*(float scale) const { return Vec3(x * scale, y * scale, z * scale); }
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3& operator=(const Vec3& v) {
        x = v.x; y = v.y; z = v.z;
        return *this;
    }
};

struct Vertex {
    Vec3 pos;
    unsigned color;
    float u, v;
    __forceinline Vertex& operator=(const Vertex& o) {
        pos = o.pos;
        color = o.color;
        u = o.u;
        v = o.v;
        return *this;
    }
};

struct __declspec(align(16)) Vec4 : Vec3 {
    float w;

    Vec4() {}
    Vec4(const Vec3& p) : Vec3(p), w(g_one) {}
    __forceinline Vec3 To3() const { return *this * (g_one / w); }
};

struct Mat43 {
    float m[4][3];
    float operator()(int row, int col) const { return m[row][col]; }
};

struct __declspec(align(16)) Row {
    float data[4];
    float& operator[](int i) { return data[i]; }
};

struct __declspec(align(16)) Mat44 {
    Row rows[4];

    // Multiply a uniform scale by the supplied affine matrix.
    __forceinline void Build(float scale, const Mat43& r) {
        float zero = g_zero;
        float one = g_one;
        (*this)[0][0] = scale * r(0, 0) + zero * r(1, 0) + zero * r(2, 0) + zero * r(3, 0);
        (*this)[1][0] = zero * r(0, 0) + scale * r(1, 0) + zero * r(2, 0) + zero * r(3, 0);
        (*this)[2][0] = zero * r(0, 0) + zero * r(1, 0) + scale * r(2, 0) + zero * r(3, 0);
        (*this)[3][0] = zero * r(0, 0) + zero * r(1, 0) + zero * r(2, 0) + one * r(3, 0);
        (*this)[0][1] = scale * r(0, 1) + zero * r(1, 1) + zero * r(2, 1) + zero * r(3, 1);
        (*this)[1][1] = zero * r(0, 1) + scale * r(1, 1) + zero * r(2, 1) + zero * r(3, 1);
        (*this)[2][1] = zero * r(0, 1) + zero * r(1, 1) + scale * r(2, 1) + zero * r(3, 1);
        (*this)[3][1] = zero * r(0, 1) + zero * r(1, 1) + zero * r(2, 1) + one * r(3, 1);
        (*this)[0][2] = scale * r(0, 2) + zero * r(1, 2) + zero * r(2, 2) + zero * r(3, 2);
        (*this)[1][2] = zero * r(0, 2) + scale * r(1, 2) + zero * r(2, 2) + zero * r(3, 2);
        (*this)[2][2] = zero * r(0, 2) + zero * r(1, 2) + scale * r(2, 2) + zero * r(3, 2);
        (*this)[3][2] = zero * r(0, 2) + zero * r(1, 2) + zero * r(2, 2) + one * r(3, 2);
        (*this)[0][3] = zero; (*this)[1][3] = zero; (*this)[2][3] = zero; (*this)[3][3] = one;
    }

    Row& operator[](int i) { return rows[i]; }

    // The first point converts the translation row to doubles one component
    // at a time. The second point reuses those values.
    template<bool first>
    __forceinline Vec3 Project(Vec4& q, const Vec3& p, double& tx, double& ty, double& tz, double& tw) const {
        if (first) tx = rows[3].data[0];
        q.x = rows[0].data[0] * p.X() + rows[1].data[0] * p.Y() + rows[2].data[0] * p.Z() + tx;
        if (first) ty = rows[3].data[1];
        q.y = rows[0].data[1] * p.X() + rows[1].data[1] * p.Y() + rows[2].data[1] * p.Z() + ty;
        if (first) tz = rows[3].data[2];
        q.z = rows[0].data[2] * p.X() + rows[1].data[2] * p.Y() + rows[2].data[2] * p.Z() + tz;
        if (first) tw = rows[3].data[3];
        q.w = p.X() * rows[0].data[3] + p.Y() * rows[1].data[3] + p.Z() * rows[2].data[3] + tw;
        return q.To3();
    }
};

struct Channel {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10();
    virtual float Eval(const float* uv);
};
struct ColorSource { unsigned Sample(const float* uv); }; // 006b6fd0
struct Vec3Array { Vec3* data; int capacity; };
extern Vec3Array* g_ribbonPoints; // 01942168

namespace PixelStorm {
struct RibbonRenderer {
    char pad0[0x68];
    ColorSource* color;
    char pad6C[0x90 - 0x6c];
    Channel *uOffset, *vOffset, *uScale, *width;
    char padA0;
    char noAlpha, alphaOnly;
    void vf14(const float* uv, float scale, unsigned short idx, unsigned count, Vertex** cursor, const Mat43* matrix);
};

// FUNCTION: 006d4940
void RibbonRenderer::vf14(const float* uv, float scale, unsigned short idx, unsigned count, Vertex** cursor, const Mat43* matrix)
{
    Vertex* v = *cursor;
    Mat44 transform;
    transform.Build(scale, *matrix);
    ColorSource* cs = color;
    const Vec3* points = g_ribbonPoints->data;
    Vec4 p0 = points[0];
    Vec4 p1 = points[1];

    double tx;
    double ty;
    double tz;
    double tw;
    Vec4 temp;
    if (idx > 0) {
        v[0].pos = transform.Project<true>(temp, p0, tx, ty, tz, tw);
        v[4].pos = transform.Project<false>(temp, p1, tx, ty, tz, tw);
        unsigned c = cs->Sample(uv);
        v[0].color = c;
        v[4].color = c;
        float u0 = uOffset->Eval(uv);
        float v0 = vOffset->Eval(uv);
        float us = uScale->Eval(uv);
        float w = width->Eval(uv);
        float u = idx * us + u0;
        v[0].v = v0;
        v[4].v = v0 + w;
        v[0].u = u;
        v[4].u = u;
        v[5] = v[0];
        if (idx != count) {
            v[-5] = v[0];
            v[-4] = v[4];
            v[-3] = v[4];
        }
    } else {
        v[-5].pos = transform.Project<true>(temp, p0, tx, ty, tz, tw);
        v[-4].pos = transform.Project<false>(temp, p1, tx, ty, tz, tw);
        unsigned c = cs->Sample(uv);
        v[-5].color = c;
        if (noAlpha)
            ((unsigned char*)&v[-5].color)[3] = 0;
        else if (alphaOnly)
            v[-5].color = c & 0xff000000;
        v[-4].color = v[-5].color;
        float u0 = uOffset->Eval(uv);
        float v0 = vOffset->Eval(uv);
        float w = width->Eval(uv);
        v[-5].u = u0;
        v[-5].v = v0;
        v[-4].u = u0;
        v[-4].v = v0 + w;
        v[-3] = v[-4];
    }
    *cursor += 6;
}
}
