// STATUS: MATCH
// DOES: [AI] Finds the nearest dead team mate that a bot can resurrect, within a distance; prefers those of special worth.
// NAME: sr::Bot_Resurrection::FindNearestBody
#define V4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)

extern const float k_FloatMax;     // 0xf1b990
inline double Sq(double x) { return x*x; }
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
__forceinline float DistSq(const Vec3& a, const Vec3& b) {
    float dx = a.x - b.x, dy = a.y - b.y, dz = a.z - b.z;
    return dx*dx + dy*dy + dz*dz;
}
__forceinline float ProjectionDistSq(const Vec3& a, const Vec3& b) {
    float dx = a.x - b.x, dy = a.y - b.y, dz = a.z - b.z;
    return (float)(Sq(dx) + Sq(dy) + Sq(dz));
}
inline const Vec3& Invalid() {
    static Vec3 v(k_FloatMax, k_FloatMax, k_FloatMax);
    return v;
}
struct Location {
    int block, index, pad8[3];
    Vec3 pos;
    Location();                         // 0x5e6e40
};
struct Finder {
    void Find(const Vec3*, int, Location*, int, int); // 0x594c20
};
struct World { char pad0[0x3c0]; Finder** finder; };
extern World* g_world;                   // 0x1279d80

struct Id { int value; bool IsTypeTwo(const Id&); }; // 0x4e9f90
struct Ext { char pad0[0x178]; int key; };
struct Owner {
    V16(a) V16(b) V16(c) V16(d) V16(e) V4(f)
    virtual void v84();
    virtual Id* GetId();
    char pad4[0x1d8 - 4];
    Ext* ext;
};
struct HandleEntry { Owner* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Owner* Resolve(HandleEntry* p, unsigned h) {
    volatile HandleEntry* q = p;
    Owner* o = q->obj; unsigned t = q->tag;
    HandleEntry e;
    e.obj = o;
    unsigned hh = h;
    ((volatile HandleEntry*)&e)->tag = t;
    unsigned __int64 a = ((volatile HandleEntry*)&e)->tag;
    unsigned __int64 b = hh;
    if (a == b) return ((volatile HandleEntry*)&e)->obj;
    return 0;
}

struct Node;
struct Tree { bool IsAncestorOf(Node*); };    // 0x488ca0
extern Node* g_node;                          // 0x19579e8
struct Transform { char pad0[0xb4]; Vec3 pos; };
struct TransformRef { unsigned id; Transform* Get(); }; // 0x4ce200
struct Status {
    V16(a) V16(b)
    virtual bool IsSpecial();
};
struct StatusRef { unsigned id; Status* Get(); }; // 0x71eac0
struct Candidate {
    char pad0[8];
    Tree* tree;
    char padc[0x28 - 0xc];
    unsigned flags;
    bool IsDisabled() const { return ((flags >> 3) & 1) != 0; }
    char pad2c[0x60 - 0x2c];
    TransformRef transform;
    char pad64[0x80 - 0x64];
    Id id;
    unsigned owner;
    char pad88[0xf90 - 0x88];
    StatusRef status;
};
struct Cache {};
struct CacheIter {
    union { struct { Cache* cache; int pos; }; __int64 all; };
    CacheIter(Cache* c) : cache(c), pos(0) {}
    void Reset();               // 0x480c70
    Candidate* Next();          // 0x480de0
    void Release();             // 0x480d20
};
struct Manager { char pad0[0x198]; Cache cache; };
extern Manager* g_manager;      // 0x12790c4
struct ExclusionList { char data[0x10]; bool Contains(Candidate*); }; // 0x480840
struct TargetRef { unsigned id; void Set(Candidate*); };  // 0x727950
struct Search {
    char pad0[0x20];
    unsigned owner;
    char pad24[0x60 - 0x24];
    ExclusionList excluded;
    TargetRef selected;
    Vec3 NearestTargetInRadius(const Vec3& center, float radius, bool& special, float weight);
};

// FUNCTION: 00816830
Vec3 Search::NearestTargetInRadius(const Vec3& center, float radius, bool& special, float weight)
{
    Vec3 result(Invalid());
    special = false;
    float best = radius * radius;
    Owner* self = Resolve(&g_HandleTable[owner & 0xffff], owner);
    CacheIter it(&g_manager->cache);
    it.Reset();
    for (Candidate* c = it.Next(); c; c = it.Next()) {
        it.Release();
        if (c->IsDisabled()) continue;
        if (!c->tree->IsAncestorOf(g_node)) continue;
        if (!self->GetId()->IsTypeTwo(c->id)) continue;
        if (self == Resolve(&g_HandleTable[c->owner & 0xffff], c->owner)) continue;
        if (excluded.Contains(c)) continue;
        Vec3 pos = c->transform.Get()->pos;
        Location loc;
        (*g_world->finder)->Find(&pos, self->ext->key, &loc, 0, 0);
        if (loc.index == -1) continue;
        if (!(ProjectionDistSq(pos, loc.pos) < 4.0f)) continue;
        float distance = DistSq(pos, center);
        Status* status = c->status.Get();
        bool active = false;
        if (status && (active = status->IsSpecial())) {
            if (!((double)weight >= (double)0.1f)) continue;
            distance /= weight;
        }
        if (distance <= best) {
            result = pos;
            special = active;
            best = distance;
            selected.Set(c);
        }
    }
    return result;
}
