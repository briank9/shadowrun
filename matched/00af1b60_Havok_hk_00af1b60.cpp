// STATUS: MATCH - wrong parameter count (ret 0x14), thiscall twin of 00af1cd0 with body, shape and collector
// FLAGS: /O2 /Gy
// DOES: [Physics] Sends a ray through a Mopp tree and hands every hit to a collector.
// NAME: hkMoppRay_queryRayWithCollector
struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) {
        x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w;
    }
    __forceinline void mul4(float s) {
        x *= s; y *= s; z *= s; w *= s;
    }
    __forceinline void setZero4() { x = y = z = w = 0.0f; }
};
struct Grid {
    char pad_0[0x10];
    hkVector4 origin;  // +0x10 (w = scale)
    int f20;           // +0x20
};
struct V4 {
    float x, y, z, w;
    __forceinline operator const hkVector4&() const { return *(const hkVector4*)this; }
};
struct Bounds {
    V4 lo;
    V4 hi;
    int a;
    int b;
    __forceinline Bounds& operator=(const Bounds& o) {
        lo.x = o.lo.x; lo.y = o.lo.y; lo.z = o.lo.z; lo.w = o.lo.w;
        hi.x = o.hi.x; hi.y = o.hi.y; hi.z = o.hi.z; hi.w = o.hi.w;
        a = o.a; b = o.b;
        return *this;
    }
};
struct __declspec(align(16)) FixedQuery {
    hkVector4 zero;
    int f10;
    float scale;
    int f18;
    int f1c;
    __forceinline FixedQuery() { zero.setZero4(); }
};

struct ProfiledCollector { int pad0; float earlyOut; };
struct GridBodyQuery {
    int pad_0[4];
    Grid* grid;        // +0x10
    float invScale;    // +0x14
    int pad_18[2];
    Bounds bounds;     // +0x20
    int pad_48[2];
    char done;         // +0x50
    float earlyOut;    // +0x54
    int hits;          // +0x58
    ProfiledCollector* collector; // +0x5c
    const void* body;  // +0x60
    const void* shape; // +0x64
    void Setup(const void* shape_, Grid* g, const Bounds* p, const void* body_, ProfiledCollector* c);
    void Run(FixedQuery* q, int d, hkVector4* v, int flag);
};
// FUNCTION: 00af1b60
void GridBodyQuery::Setup(const void* shape_, Grid* g, const Bounds* p, const void* body_, ProfiledCollector* c)
{
    shape = shape_; body = body_; collector = c; hits = 0; earlyOut = c->earlyOut;

    grid = g;
    int d = grid->f20;
    FixedQuery q;
    invScale = 1.0f / g->origin.w;
    q.scale = (float)(g->origin.w * (1.0 / 65536.0));
    hkVector4 v[2];
    v[0].setSub4(p->lo, g->origin);
    v[1].setSub4(p->hi, g->origin);
    v[0].mul4(q.scale);
    v[1].mul4(q.scale);
    bounds = *p;
    done = 0;
    q.f18 = 0;
    q.f10 = 0;
    q.f1c = 0;
    Run(&q, d, v, 0);
}
