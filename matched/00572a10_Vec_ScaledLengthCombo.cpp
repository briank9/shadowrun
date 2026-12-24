// STATUS: MATCH
// DOES: [Rendering] Works out how finely a curved surface is divided, from its distance to the camera.
// NAME: Elemental::PatchPrimitive::GetDivision
// Distance falloff: transform the looked-up node's position by the object's 4x3 matrix, then
// clamp((radius - |p|) * scale, 0, 1) * range + base.
#include <math.h>
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
};
inline float Len(Vec3 v) { return sqrtf(v.y * v.y + v.x * v.x + v.z * v.z); }
struct Mat43 {
    float m[4][3];
};
struct Node {
    char pad[0x24];
    Vec3 pos;           // +24
};
struct Xform {
    char pad[0x60];
    Mat43 mat;          // +60
};
struct Lookup {
    Node* Get(Xform* x);
};

struct Falloff {
    char pad[0x120];
    float m_radius;     // +120
    float m_scale;      // +124
    float m_base;       // +128
    float m_range;      // +12c
    float Eval(Xform* x, Lookup* l);
};

// FUNCTION: 00572a10
float Falloff::Eval(Xform* x, Lookup* l) {
    Node* n = l->Get(x);
    float vy = n->pos.y, vx = n->pos.x, vz = n->pos.z;
    const Mat43& m = x->mat;
    __declspec(align(16)) Vec3 p(m.m[1][0] * vy + vx * m.m[0][0] + m.m[2][0] * vz + m.m[3][0],
        m.m[0][1] * vx + m.m[1][1] * vy + m.m[2][1] * vz + m.m[3][1],
        m.m[0][2] * vx + m.m[1][2] * vy + m.m[2][2] * vz + m.m[3][2]);
    float t = (m_radius - Len(p)) * m_scale;
    if (t < 0.0f) t = 0.0f;
    else if (t > 1.0f) t = 1.0f;
    return m_range * t + m_base;
}
