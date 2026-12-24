// STATUS: MATCH
// DOES: [Map] Finds the sector that is nearest to a point.
// NAME: Adept::SectorMap::FindNearestSector
struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Handle {
    unsigned h;
    __forceinline Obj* Get() { return Resolve(&g_HandleTable[h & 0xffff], h); }
};
struct Vec3 { float x, y, z; };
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
        pos.x = p->x;
        pos.y = p->y;
        pos.z = p->z;
        found = 0;
        bestDist = g_maxDist;
    }
    unsigned short Find(void* root);
};

namespace Adept {
struct SectorMap {
    char pad[0x170];
    Tree* tree;          // 0x170
    Handle* handles;     // 0x174
    Obj* vf2C(const Vec3* p);
    __forceinline Obj* GetById(short i) { return handles[i].Get(); }
};
}

// FUNCTION: 004cf4c0
Obj* Adept::SectorMap::vf2C(const Vec3* p)
{
    NearestQuery q(p, tree);
    void* r = tree->root;
    return GetById(q.Find(r));
}
