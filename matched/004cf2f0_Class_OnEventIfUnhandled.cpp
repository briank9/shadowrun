// STATUS: 90.9% tree reload puts root in ecx (orig eax), tail regs edx/ecx vs esi/edx, y-store scheduled before b addr add

struct Obj;
struct Handle {
    unsigned h;
    Obj* Get();
};

struct Vec3 { float x, y, z; Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; } };
struct Tree;
struct Tree {
    char pad[0x40];
    int a[2];
    void* root;
};

extern const float g_maxDist;
extern const float g_eps;

struct __declspec(align(16)) NearestQuery {
    Vec3 best;
    float bestDist;
    Vec3 pos;
    float eps;
    void* a;
    void* b;
    int found;
    NearestQuery(const Vec3* p, Tree* const& t) {
        eps = g_eps;
        a = t->a;
        b = &t->root;
        pos = *p;
        found = 0;
        bestDist = g_maxDist;
    }
    unsigned short Find(void* root);
};

struct Class {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
    virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b();
    virtual Obj* Lookup(const Vec3* p);   // 0xb0
    int pad[0x57];
    unsigned short cachedId;   // 0x160
    short pad2;
    int pad3[3];
    Tree* tree;                // 0x170
    Handle* handles;           // 0x174
    Obj* Find(const Vec3* p);
    __forceinline unsigned short FindNearest(const Vec3* p) { NearestQuery q(p, tree); return q.Find(tree->root); }
    Obj* GetById(unsigned short id) { return handles[id].Get(); }
    Obj* GetById2(unsigned short id) { Handle* h = handles; return h[id].Get(); }
};

// FUNCTION: 004cf2f0
Obj* Class::Find(const Vec3* p)
{
    Obj* r = Lookup(p);
    if (r)
        return r;
    unsigned short id = cachedId;
    if (id != 0xffff)
        return GetById(id);
    return GetById2(FindNearest(p));
}
