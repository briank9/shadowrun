// STATUS: MATCH
// DOES: [Particles] Prepares a running layer of an effect.
// NAME: PixelStorm::LayerInstance::Init
extern const float g_float_00f1b18c;   // 0.0f (00000000)
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    static const Vec3& Zero() { static Vec3 v(g_float_00f1b18c, g_float_00f1b18c, g_float_00f1b18c); return v; }
};
struct __declspec(align(16)) Quat {
    float x, y, z, w;
    Quat() {}
    Quat(const Quat& o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
    Quat& operator=(const Quat& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
    Quat(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
    static const Quat& Identity() { static Quat q(g_float_00f1b18c, g_float_00f1b18c, g_float_00f1b18c, 1.0f); return q; }
};
struct __declspec(align(16)) Vec4 {
    float x, y, z, w;
    Vec4() {}
    Vec4(const Vec4& o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
    Vec4& operator=(const Vec4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
    Vec4(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
    static const Vec4& Zero() { static Vec4 v(g_float_00f1b18c, g_float_00f1b18c, g_float_00f1b18c, g_float_00f1b18c); return v; }
};

struct Xform {
    Vec4 color;
    Quat rot;
    Vec3 pos;
    Xform(const Vec4& c, const Quat& q, const Vec3& p) : color(c), rot(q), pos(p) {}
    Xform& operator=(const Xform& o) { rot = o.rot; pos = o.pos; color = o.color; return *this; }
};

struct NodeRef { void Assign(void* h); };     // 0x47c770

namespace PixelStorm {
struct LayerInstance {
    int pad_0[0xe0 / 4];
    int value;                                   // +0xe0
    NodeRef node;                                // +0xe4
    char pad_e8[0xf0 - 0xe8];
    Xform xf;                                    // +0xf0
    void vf1A(void* h, int v, int unused);
};

// FUNCTION: 006b8e90
void LayerInstance::vf1A(void* h, int v, int unused)
{
    xf = Xform(Vec4::Zero(), Quat::Identity(), Vec3::Zero());
    node.Assign(h);
    value = v;
}
}
