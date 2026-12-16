// STATUS: 11.8% structure/calls/vertex copies right; SSE2 scale-matrix multiply + projective transform schedule, xmm allocation and frame (0x74 vs 0x84) differ
typedef unsigned long DWORD;
extern const float g_zero;                              // 0xf1b18c
extern float g_one;                               // 0xf1b190

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
};
struct Vec3Array { Vec3* data; int capacity; };
extern Vec3Array* g_01942168;

struct Mat43 { float m[4][3]; };
struct __declspec(align(16)) Mat4 { float m[4][4]; };

struct Vertex {
    float x, y, z;
    DWORD color;
    float u, v;
    Vertex& operator=(const Vertex& o) {
        x = o.x; y = o.y; z = o.z; color = o.color; u = o.u; v = o.v;
        return *this;
    }
};

struct Channel {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10();
    virtual float Eval(const float* uv);
};
struct ColorSource { DWORD Sample(const float* uv); };

namespace PixelStorm {
struct RibbonRenderer {
    char pad_0[0x68];
    ColorSource* color;                                 // +0x68
    char pad_6c[0x90 - 0x6c];
    Channel* uOffset;                                   // +0x90
    Channel* vOffset;                                   // +0x94
    Channel* uScale;                                    // +0x98
    Channel* width;                                     // +0x9c
    char pad_a0;
    char noAlpha;                                       // +0xa1
    char alphaOnly;                                     // +0xa2
    void vf14(const float* uv, float scale, unsigned short idx, unsigned count, Vertex** out, const Mat43* M);
};
}

// FUNCTION: 006d4940
void PixelStorm::RibbonRenderer::vf14(const float* uv, float scale, unsigned short idx, unsigned count, Vertex** out, const Mat43* M)
{
    Vertex* v = *out;
    float zero = g_zero;
    Mat4 R;
    R.m[0][0] = M->m[0][0] * scale + M->m[1][0] * zero + M->m[2][0] * zero + M->m[3][0] * zero;
    R.m[1][0] = M->m[0][0] * zero + M->m[1][0] * scale + M->m[2][0] * zero + M->m[3][0] * zero;
    R.m[2][0] = M->m[0][0] * zero + M->m[1][0] * zero + M->m[2][0] * scale + M->m[3][0] * zero;
    R.m[3][0] = M->m[0][0] * zero + M->m[1][0] * zero + M->m[2][0] * zero + M->m[3][0] * g_one;
    R.m[0][1] = M->m[0][1] * scale + M->m[1][1] * zero + M->m[2][1] * zero + M->m[3][1] * zero;
    R.m[1][1] = M->m[0][1] * zero + M->m[1][1] * scale + M->m[2][1] * zero + M->m[3][1] * zero;
    R.m[2][1] = M->m[0][1] * zero + M->m[1][1] * zero + M->m[2][1] * scale + M->m[3][1] * zero;
    R.m[3][1] = M->m[0][1] * zero + M->m[1][1] * zero + M->m[2][1] * zero + M->m[3][1] * g_one;
    R.m[0][2] = M->m[0][2] * scale + M->m[1][2] * zero + M->m[2][2] * zero + M->m[3][2] * zero;
    R.m[1][2] = M->m[0][2] * zero + M->m[1][2] * scale + M->m[2][2] * zero + M->m[3][2] * zero;
    R.m[2][2] = M->m[0][2] * zero + M->m[1][2] * zero + M->m[2][2] * scale + M->m[3][2] * zero;
    R.m[3][2] = M->m[0][2] * zero + M->m[1][2] * zero + M->m[2][2] * zero + M->m[3][2] * g_one;
    R.m[0][3] = zero; R.m[1][3] = zero; R.m[2][3] = zero; R.m[3][3] = g_one;
    Vec3* pts = g_01942168->data;
    double t0 = R.m[3][0], t1 = R.m[3][1], t2 = R.m[3][2];
    Vec3 p0 = pts[0];
    Vec3 p1 = pts[1];
    Vec3 a;
    {
        a.x = R.m[0][0] * p0.x + R.m[1][0] * p0.y + R.m[2][0] * p0.z + t0;
        a.y = R.m[0][1] * p0.x + R.m[1][1] * p0.y + R.m[2][1] * p0.z + t1;
        a.z = R.m[0][2] * p0.x + R.m[1][2] * p0.y + R.m[2][2] * p0.z + t2;
        float w = R.m[0][3] * p0.x + R.m[1][3] * p0.y + R.m[2][3] * p0.z + R.m[3][3];
        float inv = g_one / w;
        a.x = a.x * inv;
        a.y = a.y * inv;
        a.z = a.z * inv;
    }
    ColorSource* cs = color;
    if (idx > 0) {
        v[0].x = a.x; v[0].y = a.y; v[0].z = a.z;
        Vec3 b;
    {
        b.x = R.m[0][0] * p1.x + R.m[1][0] * p1.y + R.m[2][0] * p1.z + t0;
        b.y = R.m[0][1] * p1.x + R.m[1][1] * p1.y + R.m[2][1] * p1.z + t1;
        b.z = R.m[0][2] * p1.x + R.m[1][2] * p1.y + R.m[2][2] * p1.z + t2;
        float w = R.m[0][3] * p1.x + R.m[1][3] * p1.y + R.m[2][3] * p1.z + R.m[3][3];
        float inv = g_one / w;
        b.x = b.x * inv;
        b.y = b.y * inv;
        b.z = b.z * inv;
    }
        v[4].x = b.x; v[4].y = b.y; v[4].z = b.z;
        DWORD c = cs->Sample(uv);
        v[0].color = c;
        v[4].color = c;
        float u0 = uOffset->Eval(uv);
        float v0 = vOffset->Eval(uv);
        float us = uScale->Eval(uv);
        float w = width->Eval(uv);
        v[0].v = v0;
        v[4].v = v0 + w;
        float u = idx * us + u0;
        v[0].u = u;
        v[4].u = u;
        v[5] = v[0];
        if (idx == count) goto done;
        v[-5] = v[0];
        v[-4] = v[4];
        v[-3] = v[4];
    } else {
        v[-5].x = a.x; v[-5].y = a.y; v[-5].z = a.z;
        Vec3 b;
    {
        b.x = R.m[0][0] * p1.x + R.m[1][0] * p1.y + R.m[2][0] * p1.z + t0;
        b.y = R.m[0][1] * p1.x + R.m[1][1] * p1.y + R.m[2][1] * p1.z + t1;
        b.z = R.m[0][2] * p1.x + R.m[1][2] * p1.y + R.m[2][2] * p1.z + t2;
        float w = R.m[0][3] * p1.x + R.m[1][3] * p1.y + R.m[2][3] * p1.z + R.m[3][3];
        float inv = g_one / w;
        b.x = b.x * inv;
        b.y = b.y * inv;
        b.z = b.z * inv;
    }
        v[-4].x = b.x; v[-4].y = b.y; v[-4].z = b.z;
        DWORD c = cs->Sample(uv);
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
done:
    *out += 6;
}
