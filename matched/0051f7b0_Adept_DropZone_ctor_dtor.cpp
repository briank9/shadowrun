// STATUS: MATCH
// DOES: [Spawning] Creates an empty drop zone.
// NAME: Adept::DropZone::DropZone
extern const float g_zero;
extern const float g_one;

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
    static const Vec3& Zero() { static Vec3 v(g_zero, g_zero, g_zero); return v; }
};
struct __declspec(align(16)) Vec4 {
    float x, y, z, w;
    Vec4() {}
    Vec4(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
    Vec4(const Vec4& o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
    Vec4& operator=(const Vec4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
    static const Vec4& Zero() { static Vec4 v(g_zero, g_zero, g_zero, g_zero); return v; }
};
struct __declspec(align(16)) Quat {
    float x, y, z, w;
    Quat() {}
    Quat(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
    Quat(const Quat& o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
    Quat& operator=(const Quat& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
    static const Quat& Identity() { static Quat q(g_zero, g_zero, g_zero, g_one); return q; }
};

struct Transform {
    Vec4 pos;
    Quat rot;
    Vec3 scale;
    Transform() {}
    Transform(const Vec4& p, const Quat& q, const Vec3& s) : pos(p), rot(q), scale(s) {}
    Transform& operator=(const Transform& o) { rot = o.rot; scale = o.scale; pos = o.pos; return *this; }
};

inline const Vec3& Origin() {
    static Vec3 origin(g_zero, g_zero, g_zero);
    return origin;
}
struct Handle {
    int value;
    Handle(int initial);
};
struct Base {
    Base(int p);
    virtual ~Base();
    char pad_4[8];
};

namespace Adept {
struct DropZone : Base {
    Handle handle;
    Vec3 position;
    Transform transform;
    DropZone(int p);
    virtual ~DropZone();
};

// FUNCTION: 0051f7b0
DropZone::DropZone(int p) : Base(p), handle(0xff)
{
    position = Origin();
    transform = Transform(Vec4::Zero(), Quat::Identity(), Vec3::Zero());
}
}
