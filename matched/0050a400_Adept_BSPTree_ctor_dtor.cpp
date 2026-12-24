// STATUS: MATCH
// DOES: [Map] Creates an empty tree that divides the map.
// NAME: Adept::BSPTree::BSPTree
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();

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
    Vec4 pos;    // +0x10
    Quat rot;    // +0x20
    Vec3 scale;  // +0x30
    Transform() {}
    Transform(const Vec4& p, const Quat& q, const Vec3& s) : pos(p), rot(q), scale(s) {}
    Transform& operator=(const Transform& o) { rot = o.rot; scale = o.scale; pos = o.pos; return *this; }
};

struct Buf {
    void* p;
    Buf() : p(0) {}
    ~Buf() { if (p) Mem_FreeOrRelease(p, g_heap); }
};

struct Base {
    Base(int p);
    virtual ~Base();
    Transform xf;
};

struct BSPTree : Base {
    Buf m_a;      // +0x40
    int n_a;
    Buf m_b;      // +0x48
    int n_b;
    BSPTree(int p);
    virtual ~BSPTree();
};

// FUNCTION: 0050a400
BSPTree::BSPTree(int p) : Base(p), n_a(0), n_b(0)
{
    xf = Transform(Vec4::Zero(), Quat::Identity(), Vec3::Zero());
}
