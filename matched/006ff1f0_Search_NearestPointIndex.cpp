// STATUS: MATCH
// DOES: [Lights] Finds the surroundings picture for reflections that is nearest to a point and loads its texture when it is missing.
// NAME: sr::srLightManager::FindNearestEnvMap
#include <float.h>
struct Vec3 { float x, y, z; };
struct Target {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(int a);
    char pad[0x3c];
    int f40;
    int f44;
};

struct Handle {
    unsigned h;
    Target* Get(); // 0x5391e0
};

struct Area {
    char pad[0xb4];
    Vec3 position;
    char padC0[0x154 - 0xc0];
    Handle handle;           // +0x154
    unsigned __int64 id;     // +0x158
};

struct HandleEntry { Target* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline Target* Resolve(HandleEntry* p, const unsigned& h)
{
    volatile HandleEntry* q = p;
    Target* o = q->obj;
    unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o;
    unsigned hh = h;
    e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}

struct Queue { bool ProcessPending(); }; // 0x4b51e0
struct AreaCache;
void Area_Callback(); // 0x546840
void Cache_FindOrCreatePush(unsigned __int64*, int, AreaCache*, Handle*, void (*)(), Queue*); // 0x49ce70

struct AreaCache {
    char pad[0xb0];
    Queue queue;
    char padB1[0x320 - 0xb1];
    int count, capacity;
    Area** areas;
    Area* Search_NearestPointIndex(const Vec3&);
};

// FUNCTION: 006ff1f0
Area* AreaCache::Search_NearestPointIndex(const Vec3& pos)
{
    if (count <= 0) return 0;
    float nearest = FLT_MAX;
    int best = 0;
    for (int i = 0; i < count; ++i) {
        const Vec3& p = areas[i]->position;
        float x = pos.x - p.x;
        float y = pos.y - p.y;
        float z = pos.z - p.z;
        float dist = x*x + y*y + z*z;
        if (dist < nearest) {
            nearest = dist;
            best = i;
        }
    }
    Area* area = areas[best];
    Handle* h = &area->handle;
    Target* t = Resolve(&g_HandleTable[h->h & 0xffff], h->h);
    if (!t) {
        if (!area->id || !queue.ProcessPending()) return area;
        Cache_FindOrCreatePush(&area->id, 0, this, h, Area_Callback, &queue);
        t = h->Get();
        if (!t) return area;
    }
    if (t->f44) t->v16(0);
    return area;
}
