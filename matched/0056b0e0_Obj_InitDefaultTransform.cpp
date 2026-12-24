// STATUS: MATCH
// DOES: [Rendering] Sets all values for brightness and colours of the picture to their standard.
// NAME: TonemapSettings_InitDefaults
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
    volatile float f0;
    Vec3 scale;                      // +0x04
    Vec3 offset[3];                  // +0x10
    Vec3 weights[3];                 // +0x34
    Vec3 bias[3];                    // +0x58
    Vec2 v7c, v84, v8c, v94;
    float f9c;
    float a0, a4;
    Vec3 a8, b4, c0, cc;
    Vec2 d8, e0;
    char padE8[8];
    Vec4 vf0, v100;
    Vec2 v110, v118;
    float f120, f124;
    Vec3 v128;
    float f134;
    int i138;
    float f13c, f140;
    Vec3 v144;
    float f150;
    int i154;
    Parameters* Obj_InitDefaultTransform();
};

// FUNCTION: 0056b0e0
Parameters* Parameters::Obj_InitDefaultTransform()
{
    i138 = 0;
    f0 = 0.0f;
    scale = Vec3::One();
    offset[0] = Vec3::Zero();
    offset[1] = Vec3::Zero();
    offset[2] = Vec3::Zero();
    weights[0] = Vec3::One();
    weights[1] = Vec3::One();
    weights[2] = Vec3::One();
    bias[0] = Vec3::Zero();
    bias[1] = Vec3::Zero();
    bias[2] = Vec3::Zero();
    v7c = Vec2(0.6f, 0.95f);
    v84 = Vec2(0.15f, 0.1f);
    f9c = 0.07f;
    v8c = Vec2(0.3f, 0.7f);
    v94 = Vec2(0.05f, 0.05f);
    a0 = 1.0f;
    a4 = 1.0f;
    a8 = Vec3(2.0f);
    b4 = Vec3::Zero();
    c0 = Vec3::One();
    cc = Vec3::One();
    d8 = Vec2(0.0f, 100.0f);
    vf0 = Vec4(0.0f);
    e0 = Vec2(0.0f, 100.0f);
    v100 = Vec4(0.0f);
    v128 = Vec3::Zero();
    f134 = 1.0f;
    v110 = Vec2(0.85f, 1.4f);
    f120 = 0.75f;
    v118 = Vec2(0.4f, 1.4f);
    f124 = 1.0f;
    f13c = 8.0f;
    f140 = 2.0f;
    v144 = Vec3(1.0f);
    f150 = 1.0f;
    i154 = 0;
    return this;
}
