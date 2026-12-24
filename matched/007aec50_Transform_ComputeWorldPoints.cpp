// STATUS: MATCH
// DOES: [Characters] Returns the two points and the radius that describe the body of a character as a capsule.
// NAME: sr::Biped::GetBodyCapsule
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};

struct Mat3x4 {
    Vec3 r0, r1, r2, pos;
};

__forceinline Vec3 TransformPoint(const Mat3x4& a, const Vec3& v)
{
    return Vec3(a.r1.x * v.y + v.x * a.r0.x + a.r2.x * v.z + a.pos.x,
                a.r0.y * v.x + a.r1.y * v.y + a.r2.y * v.z + a.pos.y,
                a.r0.z * v.x + a.r1.z * v.y + a.r2.z * v.z + a.pos.z);
}

struct Node {
    Mat3x4* GetWorld(Mat3x4* out);                // 0x528510
};

struct HandleEntry { Node* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Node* Resolve(HandleEntry* p, unsigned h) {
    volatile HandleEntry* q = p;
    Node* o = q->obj; unsigned t = q->tag;
    __declspec(align(8)) volatile HandleEntry e;
    e.obj = o;
    unsigned hh = h;
    e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}

struct Target {
    char pad_0[0x580];
    float radius;
    Vec3 second;
    Vec3 first;
};
struct XfObj {
    char pad_0[0x90];
    Mat3x4 m;
};
struct HRef { unsigned h; Target* Get(); };
struct XRef { unsigned h; XfObj* Get(); };

// Frame slots in original order: the result a, then the transformed point's temporary copy.
struct L { Vec3 a; Vec3 tmp; };
struct Transform {
    char pad_0[0x1c];
    HRef owner;
    char pad_20[0x60 - 0x20];
    XRef xf;
    char pad_64[0xe70 - 0x64];
    unsigned firstNode;
    unsigned secondNode;

    __forceinline void GetFirst(Target*& t, L& l);
    __forceinline Vec3 GetSecond(Target*& t);
    void Transform_ComputeWorldPoints(Target* t, Vec3* first, Vec3* second, float* radius);
};

__forceinline void Transform::GetFirst(Target*& t, L& l)
{
    Node* n = Resolve(&g_HandleTable[firstNode & 0xffff], firstNode);
    if (n) {
        __declspec(align(16)) Mat3x4 m;
        { Vec3& q = l.a; q = n->GetWorld(&m)->pos; }
        return;
    }
    if (!t)
        t = owner.Get();
    XfObj* x = xf.Get();
    const Mat3x4& a = x->m;
    Vec3 p = TransformPoint(a, t->first);
    l.tmp.x = p.x; l.tmp.y = p.y; l.tmp.z = p.z;
    l.a = p;
}

__forceinline Vec3 Transform::GetSecond(Target*& t)
{
    Node* n = Resolve(&g_HandleTable[secondNode & 0xffff], secondNode);
    if (n) {
        __declspec(align(16)) Mat3x4 m;
        return n->GetWorld(&m)->pos;
    }
    if (!t)
        t = owner.Get();
    XfObj* x = xf.Get();
    const Mat3x4& a = x->m;
    return TransformPoint(a, t->second);
}

// FUNCTION: 007aec50
void Transform::Transform_ComputeWorldPoints(Target* t, Vec3* first, Vec3* second, float* radius)
{
    if (!t)
        t = owner.Get();
    L l;
    Vec3 b;
    GetFirst(t, l);
    b = GetSecond(t);
    if (second)
        *second = b;
    if (first)
        *first = l.a;
    if (radius)
        *radius = t->radius;
}
