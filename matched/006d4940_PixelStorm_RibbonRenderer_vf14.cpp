// STATUS: MATCH
// DOES: [Effects] Adds the two edge points of one ribbon segment to the vertex buffer: transforms them, samples colour, texture offsets and width at this point, and repeats vertices to join it to the neighbouring segment.
extern const float g_zero, g_one; // 00f1b18c, 00f1b190
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; }
    __forceinline Vec3 operator*(float s) const { return Vec3(x * s, y * s, z * s); }
};
struct Vertex {
    Vec3 pos;
    unsigned color;
    float u, v;
    __forceinline Vertex& operator=(const Vertex& o) { pos = o.pos; color = o.color; u = o.u; v = o.v; return *this; }
};
struct __declspec(align(16)) Vec4 : Vec3 {
    float w;
    Vec4() {}
    Vec4(const Vec3& p) : Vec3(p), w(1.0f) {}
    __forceinline void To3(Vec3& o) const { o = *this * (g_one / w); }
};
struct Mat43 {
    float m[4][3];
    const float& operator()(int row, int col) const { return m[row][col]; }
};
struct __declspec(align(16)) Mat44 {
    float m[4][4];
    float* operator[](int i) { return m[i]; }
    const float* operator[](int i) const { return m[i]; }
    const float& operator()(int row, int col) const { return m[row][col]; }
    __forceinline void SetScale(float scale) {
        float one = g_one;
        float zero = g_zero;
        (*this)[0][0] = scale;
        (*this)[0][1] = zero;
        (*this)[0][2] = zero;
        (*this)[0][3] = zero;
        (*this)[1][0] = zero;
        (*this)[1][1] = scale;
        (*this)[1][2] = zero;
        (*this)[1][3] = zero;
        (*this)[2][0] = zero;
        (*this)[2][1] = zero;
        (*this)[2][2] = scale;
        (*this)[2][3] = zero;
        (*this)[3][0] = zero;
        (*this)[3][1] = zero;
        (*this)[3][2] = zero;
        (*this)[3][3] = one;
    }
    __forceinline void MulTo(Vec4& q, const Vec4& p) const {
        q.x = p.x * (*this)[0][0] + p.y * (*this)[1][0] + p.z * (*this)[2][0] + (*this)[3][0] * p.w;
        q.y = p.x * (*this)[0][1] + p.y * (*this)[1][1] + p.z * (*this)[2][1] + (*this)[3][1] * p.w;
        q.z = p.x * (*this)[0][2] + p.y * (*this)[1][2] + p.z * (*this)[2][2] + (*this)[3][2] * p.w;
        q.w = p.x * (*this)[0][3] + p.y * (*this)[1][3] + p.z * (*this)[2][3] + (*this)[3][3] * p.w;
    }
};
// Same product as the out-of-line 006cb0d0.
__forceinline void Multiply(Mat44& o, const Mat44& s, const Mat43& r) {
    o[0][0] = s(0, 0) * r(0, 0) + s(0, 1) * r(1, 0) + s(0, 2) * r(2, 0) + s(0, 3) * r(3, 0);
    o[1][0] = s(1, 0) * r(0, 0) + s(1, 1) * r(1, 0) + s(1, 2) * r(2, 0) + s(1, 3) * r(3, 0);
    o[2][0] = s(2, 0) * r(0, 0) + s(2, 1) * r(1, 0) + s(2, 2) * r(2, 0) + s(2, 3) * r(3, 0);
    o[3][0] = s(3, 0) * r(0, 0) + s(3, 1) * r(1, 0) + s(3, 2) * r(2, 0) + s(3, 3) * r(3, 0);
    o[0][1] = s(0, 0) * r(0, 1) + s(0, 1) * r(1, 1) + s(0, 2) * r(2, 1) + s(0, 3) * r(3, 1);
    o[1][1] = s(1, 0) * r(0, 1) + s(1, 1) * r(1, 1) + s(1, 2) * r(2, 1) + s(1, 3) * r(3, 1);
    o[2][1] = s(2, 0) * r(0, 1) + s(2, 1) * r(1, 1) + s(2, 2) * r(2, 1) + s(2, 3) * r(3, 1);
    o[3][1] = s(3, 0) * r(0, 1) + s(3, 1) * r(1, 1) + s(3, 2) * r(2, 1) + s(3, 3) * r(3, 1);
    o[0][2] = s(0, 0) * r(0, 2) + s(0, 1) * r(1, 2) + s(0, 2) * r(2, 2) + s(0, 3) * r(3, 2);
    o[1][2] = s(1, 0) * r(0, 2) + s(1, 1) * r(1, 2) + s(1, 2) * r(2, 2) + s(1, 3) * r(3, 2);
    o[2][2] = s(2, 0) * r(0, 2) + s(2, 1) * r(1, 2) + s(2, 2) * r(2, 2) + s(2, 3) * r(3, 2);
    o[3][2] = s(3, 0) * r(0, 2) + s(3, 1) * r(1, 2) + s(3, 2) * r(2, 2) + s(3, 3) * r(3, 2);
    o[0][3] = s(0, 3);
    o[1][3] = s(1, 3);
    o[2][3] = s(2, 3);
    o[3][3] = s(3, 3);
}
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
    Mat44 scaling;
    scaling.SetScale(scale);
    Multiply(transform, scaling, *matrix);
    ColorSource* cs = color;
    const Vec3* points = g_ribbonPoints->data;
    Vec4 p[2];
    p[0] = points[0];
    p[1] = points[1];

    Vec4 temp;
    if (idx > 0) {
        transform.MulTo(temp, p[0]);
        temp.To3(v[0].pos);
        transform.MulTo(temp, p[1]);
        temp.To3(v[4].pos);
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
        transform.MulTo(temp, p[0]);
        temp.To3(v[-5].pos);
        transform.MulTo(temp, p[1]);
        temp.To3(v[-4].pos);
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
