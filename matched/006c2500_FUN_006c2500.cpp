// STATUS: MATCH
// DOES: [Effects] Per-frame update of all layers of an effect and of the space that they take up.
// NAME: PixelStorm::EffectElement::Update
// PixelStorm::EffectElement builds its children from a shared snapshot, then merges their bounds.
extern const float g_zero, g_one;   // 0xf1b18c, 0xf1b190
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
    static const Vec3& Zero() {
        static Vec3 v(g_zero, g_zero, g_zero);
        return v;
    }
};
struct Mat43 {
    Vec3 r0, r1, r2, t;
    Mat43& operator=(const Mat43& o) { r0=o.r0; r1=o.r1; r2=o.r2; t=o.t; return *this; }
    void Identity() {
        r0.x = g_one; r0.y = g_zero; r0.z = g_zero;
        r1.x = g_zero; r1.y = g_one; r1.z = g_zero;
        r2.x = g_zero; r2.y = g_zero; r2.z = g_one;
        t.x = g_zero; t.y = g_zero; t.z = g_zero;
    }
};
struct Quat {
    float x, y, z, w;
    Quat() {}
    Quat(float a, float b, float c, float d) : x(a),y(b),z(c),w(d) {}
    Quat& operator=(const Quat& q) { x=q.x; y=q.y; z=q.z; w=q.w; return *this; }
    static const Quat& Identity() { static Quat q(g_zero, g_zero, g_zero, g_one); return q; }
};
struct Sphere {
    Vec3 center;
    float radius;
    Sphere() {}
    Sphere(float x, float y, float z, float r) : center(x,y,z), radius(r) {}
    Sphere& operator=(const Sphere& v) { center=v.center; radius=v.radius; return *this; }
    static const Sphere& Empty() { static Sphere s(g_zero,g_zero,g_zero,g_zero); return s; }
};
struct __declspec(align(16)) Bounds {
    Sphere sphere;
    Quat rotation;
    Vec3 extents;
    Bounds(const Sphere& s, const Quat& q, const Vec3& v) {
        sphere = s; rotation = q; extents = v;
    }
    Bounds(const Bounds& b) {
        sphere = b.sphere; rotation = b.rotation; extents = b.extents;
    }
    void Merge(const Bounds& a, const Bounds& b); // 0x6ac4f0
};
struct Points {
    Vec3* data;
    int count;
    Vec3& operator[](int i) { return data[i]; }
};
struct Owner { char pad[0x2c]; Vec3 offset; };
struct Player { int pad; unsigned id; };
struct Snapshot {
    Mat43* orientation;
    const Mat43* local;
    Points* points;
    Vec3 offset;
    Owner* owner;
    float time;
    Vec3* position;
    Vec3 info;
    unsigned id;
};
struct Site { Mat43 Transform(); }; // 0x528510
#define V4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
#define V16(n) V4(n##A) V4(n##B) V4(n##C) V4(n##D)
struct Instance {
    V16(v0) V4(v1) V4(v2) V4(v3)
    virtual bool Build(Snapshot&);
    char pad10[0xf0 - 0x10]; // VS2005 aligns the data following the vptr to 16 bytes.
    Bounds bounds;
};
struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline void* Resolve(HandleEntry* p, unsigned h) {
    volatile HandleEntry* q = p;
    void* o = q->obj;
    unsigned t = q->tag;
    unsigned hh = h;
    __declspec(align(8)) volatile HandleEntry e;
    e.obj = o; e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}

namespace PixelStorm {
struct EffectElement {
    V16(v0) V4(v1) V4(v2) virtual void v24(); virtual void v25(); virtual void v26();
    virtual void Refresh();
    char pad10[0x40 - 0x10];
    Bounds bounds; // +0x40
    char pad70[0x84 - 0x70];
    unsigned flags;
    char pad88[8];
    Mat43 mat;
    unsigned* handles;
    int count;
    bool Build(Points*, const Vec3&, const Mat43&, Owner*, unsigned, Player*, const Vec3*, const Vec3&);
};
#undef V16
#undef V4

// FUNCTION: 006c2500
bool EffectElement::Build(Points* points, const Vec3& offset, const Mat43& local, Owner* owner,
                          unsigned tag, Player* player, const Vec3* origin, const Vec3& info)
{
    __declspec(align(16)) Mat43 orientation = mat;
    orientation.t.x = orientation.t.y = orientation.t.z = g_zero;
    Snapshot s;
    s.orientation = &orientation;
    s.local = &local;
    s.points = points;
    s.time = 0.0f;
    s.offset = offset;
    s.owner = owner;
    s.id = 0;

    __declspec(align(16)) Mat43 world;
    world.Identity();
    Site* site = (Site*)Resolve(&g_HandleTable[tag & 0xffff], tag);
    if (site) world = site->Transform();
    s.position = &world.t;
    s.info = info;
    if (player) s.id = player->id;
    else s.id = 0;
    if (origin) {
        s.owner->offset.x = origin->x;
        s.owner->offset.y = origin->y;
        s.owner->offset.z = origin->z;
    }
    for (int i=0; i<points->count; ++i) {
        (*s.points)[i].x -= mat.t.x;
        (*s.points)[i].y -= mat.t.y;
        (*s.points)[i].z -= mat.t.z;
    }
    bool active = false;
    Bounds total(Sphere::Empty(), Quat::Identity(), Vec3::Zero());
    int n = count;
    if (n) {
        for (int i=0; i<n; ++i) {
            unsigned* ph = &handles[i];
            Instance* obj = (Instance*)Resolve(&g_HandleTable[*ph & 0xffff], *ph);
            if (obj) {
                bool ok = obj->Build(s);
                active = active || ok;
                const Bounds& b = obj->bounds;
                if (ok && b.sphere.radius > 0.0f) {
                    Bounds old(total);
                    total.Merge(old, b);
                }
            }
        }
        if (active && total.sphere.radius > 0.0f) {
            bounds.rotation = total.rotation;
            bounds.extents = total.extents;
            bounds.sphere = total.sphere;
            flags &= ~0x18;
        } else {
            flags |= 0x18;
        }
    } else {
        flags |= 0x18;
    }
    Refresh();
    return active;
}
}
