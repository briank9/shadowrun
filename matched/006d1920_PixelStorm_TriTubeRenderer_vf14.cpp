// STATUS: 17.6% 4134 vs 4191 bytes. Transform scheduling, stack temporaries and register choices differ.
extern const float g_zero, g_one; // 0xf1b18c, 0xf1b190

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& p) : x(p.x), y(p.y), z(p.z) {}
    Vec3& operator=(const Vec3& p) {
        x = p.x; y = p.y; z = p.z;
        return *this;
    }
};
struct Vec4 { float x, y, z, w; };
struct Mat43 { float m[4][3]; };
struct __declspec(align(16)) Mat44 {
    float m[4][4]; // The homogeneous column is implicit in Project.
    __forceinline Vec3 Project(const Vec3& v, double tx, double ty, double tz) const {
        __declspec(align(16)) Vec4 q;
        q.x = m[1][0]*v.y + v.x*m[0][0] + m[2][0]*v.z + tx;
        q.y = m[1][1]*v.y + v.x*m[0][1] + m[2][1]*v.z + ty;
        q.z = m[1][2]*v.y + v.x*m[0][2] + m[2][2]*v.z + tz;
        q.w = v.x*g_zero + v.y*g_zero + v.z*g_zero + g_one;
        float inv = g_one / q.w;
        Vec3 r;
        r.x = inv*q.x; r.y = inv*q.y; r.z = inv*q.z;
        return r;
    }
};

__forceinline void BuildTransform(Mat44& t, const Mat43& m, float scale) {
    t.m[0][0] = m.m[0][0]*scale + m.m[1][0]*g_zero + m.m[2][0]*g_zero + m.m[3][0]*g_zero;
    t.m[1][0] = m.m[0][0]*g_zero + m.m[1][0]*scale + m.m[2][0]*g_zero + m.m[3][0]*g_zero;
    t.m[2][0] = m.m[0][0]*g_zero + m.m[1][0]*g_zero + m.m[2][0]*scale + m.m[3][0]*g_zero;
    t.m[3][0] = m.m[0][0]*g_zero + m.m[1][0]*g_zero + m.m[2][0]*g_zero + m.m[3][0]*g_one;
    t.m[0][1] = m.m[0][1]*scale + m.m[1][1]*g_zero + m.m[2][1]*g_zero + m.m[3][1]*g_zero;
    t.m[1][1] = m.m[0][1]*g_zero + m.m[1][1]*scale + m.m[2][1]*g_zero + m.m[3][1]*g_zero;
    t.m[2][1] = m.m[0][1]*g_zero + m.m[1][1]*g_zero + m.m[2][1]*scale + m.m[3][1]*g_zero;
    t.m[3][1] = m.m[0][1]*g_zero + m.m[1][1]*g_zero + m.m[2][1]*g_zero + m.m[3][1]*g_one;
    t.m[0][2] = m.m[0][2]*scale + m.m[1][2]*g_zero + m.m[2][2]*g_zero + m.m[3][2]*g_zero;
    t.m[1][2] = m.m[0][2]*g_zero + m.m[1][2]*scale + m.m[2][2]*g_zero + m.m[3][2]*g_zero;
    t.m[2][2] = m.m[0][2]*g_zero + m.m[1][2]*g_zero + m.m[2][2]*scale + m.m[3][2]*g_zero;
    t.m[3][2] = m.m[0][2]*g_zero + m.m[1][2]*g_zero + m.m[2][2]*g_zero + m.m[3][2]*g_one;
}

struct Vertex {
    Vec3 pos;
    unsigned color;
    float u, v;
    __forceinline Vertex& operator=(const Vertex& o) {
        pos = o.pos; color = o.color; u = o.u; v = o.v;
        return *this;
    }
};
struct Curve {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10();
    virtual float Eval(float*);
};
struct Style { unsigned PackRgba(float*); }; // 0x6b6fd0
struct Shape { Vec3* points; };
extern Shape* g_triangle; // 0x1942158

namespace PixelStorm {
struct TriTubeRenderer {
    char pad[0x68];
    Style* style;
    char pad6c[0x90 - 0x6c];
    Curve *offsetU, *offsetV, *scaleU, *scaleV;
    char padA0;
    bool fadeAlpha, fadeRgb;
    void vf14(float*, float, unsigned short, unsigned, Vertex**, const Mat43&);
};

// FUNCTION: 006d1920
void TriTubeRenderer::vf14(float* state, float scale, unsigned short ring, unsigned last,
                           Vertex** cursor, const Mat43& world) {
    // Each ring writes the trailing vertices of one strip and seeds the next.
    Vertex* v = *cursor;
    Mat44 t;
    BuildTransform(t, world, scale);
    Vec3 p[3];
    p[0] = g_triangle->points[0];
    p[1] = g_triangle->points[1];
    p[2] = g_triangle->points[2];

    if (ring > 0) {
        const double tx = t.m[3][0], ty = t.m[3][1], tz = t.m[3][2];
        v[0].pos = t.Project(p[0], tx, ty, tz);
        v[4].pos = t.Project(p[1], tx, ty, tz);
        v[10].pos = t.Project(p[2], tx, ty, tz);

        v[0].color = style->PackRgba(state);
        v[4].color = v[0].color;
        v[10].color = v[0].color;

        float u = offsetU->Eval(state);
        float base = offsetV->Eval(state);
        float du = scaleU->Eval(state);
        float dv = scaleV->Eval(state);
        v[0].u = u + ring * du;
        v[0].v = base;
        v[4].u = u + ring * du;
        v[4].v = base + dv * (1.0f / 3.0f);
        v[10].u = u + ring * du;
        v[10].v = base + dv * (2.0f / 3.0f);

        v[16] = v[5] = v[0];
        v[11] = v[6] = v[4];
        v[17] = v[12] = v[10];
        if (ring != last) {
            v[-3] = v[-4] = v[-17] = v[0];
            v[-11] = v[-15] = v[-16] = v[4];
            v[-5] = v[-9] = v[-10] = v[10];
        }
    } else {
        const double tx = t.m[3][0], ty = t.m[3][1], tz = t.m[3][2];
        v[-17].pos = t.Project(p[0], tx, ty, tz);
        v[-16].pos = t.Project(p[1], tx, ty, tz);
        v[-10].pos = t.Project(p[2], tx, ty, tz);

        v[-17].color = style->PackRgba(state);
        if (fadeAlpha)
            v[-17].color &= 0x00ffffff;
        else if (fadeRgb)
            v[-17].color &= 0xff000000;
        v[-16].color = v[-17].color;
        v[-10].color = v[-17].color;

        float u = offsetU->Eval(state);
        float base = offsetV->Eval(state);
        float dv = scaleV->Eval(state);
        v[-17].u = u;
        v[-17].v = base;
        v[-16].u = u;
        v[-16].v = base + dv * (1.0f / 3.0f);
        v[-10].u = u;
        v[-10].v = base + dv * (2.0f / 3.0f);

        v[-3] = v[-4] = v[-17];
        v[-11] = v[-15] = v[-16];
        v[-5] = v[-9] = v[-10];
    }
    *cursor += 18;
}
}
