// STATUS: MATCH
// DOES: [Core] Creates the common part of an object that is fixed to another one.
// NAME: Elemental::Child::Child
extern const float g_zeroF;                      // 0xf1b18c
extern const float g_oneF;                       // 0xf1b190
struct Vec3 { float x, y, z; Vec3() {} Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; } };
inline const Vec3& ZeroV() { static Vec3 v(g_zeroF, g_zeroF, g_zeroF); return v; }
struct Vec4 { float x, y, z, w; Vec4() {} Vec4(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
  Vec4& operator=(const Vec4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; } };
struct __declspec(align(16)) Mat43A { Vec3 r0, r1, r2, r3; };
struct Mat43 {
    Vec3 r0, r1, r2, r3;
    Mat43& operator=(const Mat43A& o) { r0 = o.r0; r1 = o.r1; r2 = o.r2; r3 = o.r3; return *this; }
};
inline Mat43A IdentityA() {
    Mat43A t; float z = g_zeroF, o = g_oneF;
    t.r0 = Vec3(o, z, z); t.r1 = Vec3(z, o, z); t.r2 = Vec3(z, z, o); t.r3 = Vec3(z, z, z);
    return t;
}
struct Transform {
    char pad_0[0xc0];
    Mat43 m0, m1;     // 0xc0, 0xf0
    Vec4 v120;        // 0x120
    Vec4 q130;        // 0x130
    Vec3 v140;        // 0x140
    Transform* ResetDefaults(int p);
    void InitTransformDefaults(int p);            // 0x5453a0 (thiscall, callee cleans)
};

// FUNCTION: 00565850
Transform* Transform::ResetDefaults(int p) {
    InitTransformDefaults(p);
    v120 = Vec4(g_zeroF, g_zeroF, g_zeroF, g_zeroF);
    v140 = ZeroV();
    q130 = Vec4(g_zeroF, g_zeroF, g_zeroF, g_oneF);
    m0 = IdentityA();
    m1 = IdentityA();
    return this;
}
