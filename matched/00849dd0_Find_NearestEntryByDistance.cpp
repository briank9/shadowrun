// STATUS: MATCH
// DOES: [AI] Finds the living member of a squad nearest to a point.
// NAME: sr::srSquad::FindNearestMember
// Walks the cache at this+0x8c and returns the entry (not flagged by vslot 0xec) whose position
// (vslot 0x1cc result +0x24) is nearest to *p by squared distance.
struct Vec3 { float x, y, z; };
inline Vec3 operator-(const Vec3& a, const Vec3& b) {
    Vec3 r;
    r.x = a.x - b.x;
    r.y = a.y - b.y;
    r.z = a.z - b.z;
    return r;
}

struct Body { char pad_0[0x24]; Vec3 pos; };

#define V4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)
struct Entry {
    V16(s0) V16(s1) V16(s2)            // 0x00..0xbc
    V4(t0) V4(t1)                      // 0xc0..0xdc
    virtual void t2a(); virtual void t2b(); virtual void t2c();   // 0xe0..0xe8
    virtual bool IsExcluded();         // 0xec
    V16(u0) V16(u1) V16(u2) V4(w0)     // 0xf0..0x1bc
    virtual void x0(); virtual void x1(); virtual void x2();   // 0x1c0..0x1c8
    virtual Body* GetBody();           // 0x1cc
};

struct Cache;
struct CacheIter {
    Cache* cache;
    int pos;
    CacheIter(Cache* c) : cache(c), pos(0) {}
    void Reset();          // 0x480c70
    Entry* Next();         // 0x480de0
    void Release();        // 0x480d20
};

struct Pool {
    char pad_0[0x8c];
    char cache[1];
    Entry* FindNearest(const Vec3* p);
};

// FUNCTION: 00849dd0
Entry* Pool::FindNearest(const Vec3* p) {
    Entry* best = 0;
    __declspec(align(8)) CacheIter it((Cache*)cache);
    it.Reset();
    float bestD = 3.402823466e+38F;
    for (Entry* e = it.Next(); e != 0; e = it.Next()) {
        it.Release();
        if (!e->IsExcluded()) {
            Vec3 d = *p - e->GetBody()->pos;
            float d2 = d.x * d.x + d.y * d.y + d.z * d.z;
            if (bestD > d2) {
                bestD = d2;
                best = e;
            }
        }
    }
    return best;
}
