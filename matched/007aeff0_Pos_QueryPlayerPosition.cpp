// STATUS: MATCH
// DOES: [Characters] Returns the place of a body point in the world, which panels above the character use.
// NAME: sr::Biped::GetMarkerPosition
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};

struct Mat3x4 {
    Vec3 r0, r1, r2, pos;
};

struct Node {
    Mat3x4* GetWorld(Mat3x4* out);                // 0x528510
};

struct HandleEntry { Node* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Node* Resolve(HandleEntry* p, unsigned h) {
    volatile HandleEntry* q = p;
    Node* o = q->obj; unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o;
    unsigned hh = h;
    e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}

struct Target {
    char pad_0[0x590];
    Vec3 pos;                                     // 0x590
};
struct XfObj {
    char pad_0[0x90];
    Mat3x4 m;                                     // 0x90
};
struct HRef { unsigned h; Target* Get(); };       // 0x6fd750
struct XRef { unsigned h; XfObj* Get(); };        // 0x4ce200

struct Transform {
    char pad_0[0x1c];
    HRef owner;                                   // 0x1c
    char pad_20[0x60 - 0x20];
    XRef xf;                                      // 0x60
    char pad_64[0xe70 - 0x64];
    unsigned node;                                // 0xe70
    Vec3* GetWorldPosition(Vec3* out, Target* t);
};

// FUNCTION: 007aeff0
Vec3* Transform::GetWorldPosition(Vec3* out, Target* t)
{
    Node* n = Resolve(&g_HandleTable[node & 0xffff], node);
    if (n) {
        __declspec(align(16)) Mat3x4 m;
        *out = n->GetWorld(&m)->pos;
        return out;
    }
    if (!t)
        t = owner.Get();
    XfObj* x = xf.Get();
    const Mat3x4& a = x->m;
    const Vec3& v = t->pos;
    *out = Vec3(a.r1.x * v.y + a.r0.x * v.x + a.r2.x * v.z + a.pos.x,
                a.r0.y * v.x + a.r1.y * v.y + a.r2.y * v.z + a.pos.y,
                a.r0.z * v.x + a.r1.z * v.y + a.r2.z * v.z + a.pos.z);
    return out;
}
