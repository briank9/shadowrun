// STATUS: MATCH
// DOES: [AI] Returns the shortest distance from a point to the areas of a plan.
// NAME: BotPlan_GetDistance
struct Vec3 { float x, y, z; };
extern const float g_FltMax;                     // 0xf1b990 (3.4028235e+38)

struct Entry {
    Vec3 GetPos();                               // 0x59e740
};
float Vec3_DistanceAbsY(const Vec3& a, const Vec3& b);   // 0x5cd7d0

struct Cache;
struct CacheIter {
    Cache* cache;
    int pos;
    CacheIter(Cache* c) : cache(c), pos(0) {}
    void Reset();          // 0x480c70
    Entry* Next();         // 0x480de0
    void Release();        // 0x480d20
};

struct Obj { char pad_0[0x48]; char cache[1]; };

// FUNCTION: 00856490
float __stdcall Query_MinPositiveDistance(Obj* o, int b, int c, Vec3 pos)
{
    float best = g_FltMax;
    CacheIter it((Cache*)o->cache);
    it.Reset();
    for (Entry* e = it.Next(); e != 0; e = it.Next()) {
        it.Release();
        float d = Vec3_DistanceAbsY(pos, e->GetPos());
        if (d >= 0.0f && d < best) best = d;
    }
    return best;
}
