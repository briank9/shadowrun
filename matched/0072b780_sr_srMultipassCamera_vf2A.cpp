// STATUS: MATCH
// DOES: [Rendering] Works out the colour and brightness settings of the frame; parts that are switched off get neutral values, and the picture can be made grey.
// NAME: sr::srMultipassCamera::GetTonemapParameters
extern const float g_zero;                  // 0xf1b18c
extern const float g_one;                   // 0xf1b190
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float f) : x(f), y(f), z(f) {}
    Vec3& operator=(const Vec3& v) {
        x = v.x;
        y = v.y;
        z = v.z;
        return *this;
    }
    static const Vec3& One() { static Vec3 v(g_one); return v; }
    static const Vec3& Zero() { static Vec3 v(g_zero); return v; }
};
struct Vec2 {
    float x, y;
    Vec2(float a, float b) : x(a), y(b) {}
};
struct __declspec(align(16)) Vec4 {
    float x, y, z, w;
    Vec4(float v) : x(v), y(v), z(v), w(v) {}
    Vec4& operator=(const Vec4& v) {
        x = v.x; y = v.y; z = v.z; w = v.w;
        return *this;
    }
};
struct Parameters {
    int pad0;
    Vec3 scale;                      // +0x04
    Vec3 offset[3];                  // +0x10
    Vec3 weights[3];                 // +0x34
    Vec3 bias[3];                    // +0x58
    char pad7c[0xa0 - 0x7c];
    float a0, a4;
    Vec3 a8, b4, c0, cc;
    Vec2 d8, e0;
    char padE8[8];
    Vec4 f0, v100;
    Vec2 v110, v118;
    float f120, f124;
    Vec3 v128;
};
struct Source {
    char pad[0x20];
    void CopySubobjects(Parameters*);          // 0x56d5c0
};

namespace sr {
struct srMultipassCamera {
    char pad[0x450];
    Source source;
    bool enabled, pass1, pass2, pass3, pass4, pass5, pass6;
    bool grayscale;
    void IterateLockedUpdate(Parameters*);     // 0x72b580
    void vf2A(Parameters* out);
};

// FUNCTION: 0072b780
void srMultipassCamera::vf2A(Parameters* out)
{
    source.CopySubobjects(out);
    IterateLockedUpdate(out);
    bool en = enabled;
    if (!en || !pass1) {
        out->scale = Vec3::One();
        for (int i = 0; i < 3; ++i) {
            out->offset[i] = Vec3::Zero();
            out->weights[i] = Vec3::One();
            out->bias[i] = Vec3::Zero();
        }
    }
    if (!en || !pass2) {
        out->a8 = Vec3::One();
        out->b4 = Vec3::Zero();
        out->c0 = Vec3::Zero();
        out->cc = Vec3::One();
    }
    if (!en || !pass3) {
        out->d8 = Vec2(1000.0f, 1000.0f);
        out->f0 = Vec4(0.0f);
        out->e0 = Vec2(1000.0f, 1000.0f);
        out->v100 = Vec4(0.0f);
    }
    if (!en || !pass4) {
        out->a0 = 0;
        out->a4 = 0;
    }
    if (!en || !pass5)
        out->v128 = Vec3::Zero();
    if (!en || !pass6) {
        out->v110 = Vec2(50.0f, 100.0f);
        out->f120 = 0;
        out->v118 = Vec2(50.0f, 100.0f);
        out->f124 = 0;
    }
    if (grayscale) {
        const float third = 1.0f / 3.0f;
        out->weights[0].x = third;
        out->weights[1].x = third;
        out->weights[0].y = third;
        out->weights[0].z = third;
        out->weights[1].y = third;
        out->weights[1].z = third;
        out->weights[2].x = third;
        out->weights[2].y = third;
        out->weights[2].z = third;
    }
}
}
