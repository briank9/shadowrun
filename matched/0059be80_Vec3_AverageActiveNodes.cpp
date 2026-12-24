// STATUS: MATCH
// DOES: [AI] Returns the average position of all platoons of an encounter.
// NAME: gaia::Encounter::GetAveragePosition
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
    Vec3& operator+=(const Vec3& o) { x = o.x + x; y = o.y + y; z = o.z + z; return *this; }
};

inline Vec3 operator/(const Vec3& v, float d) { float f = 1.0 / d; return Vec3(f * v.x, f * v.y, f * v.z); }
struct ActiveNodeEntry {
    Vec3 GetPos();         // 0x5a3200
};

struct Cache {
    int Count();           // 0x4808c0
};
struct CacheIter {
    Cache* cache;
    int pos;
    CacheIter(Cache* c) : cache(c), pos(0) {}
    void Reset();          // 0x480c70
    ActiveNodeEntry* Next();         // 0x480de0
    void Release();        // 0x480d20
};

extern const float g_float_00f1b18c;   // 0.0f (00000000)
inline const Vec3& Zero() { static Vec3 v(g_float_00f1b18c, g_float_00f1b18c, g_float_00f1b18c); return v; }

struct Pool {
    char pad_0[0x8c];
    Cache cache;
    Vec3 Average();
};

// FUNCTION: 0059be80
Vec3 Pool::Average() {
    Vec3 sum = Zero();
    int n = cache.Count();
    if (n == 0) return sum;
    __declspec(align(8)) CacheIter it(&cache);
    it.Reset();
    for (ActiveNodeEntry* e = it.Next(); e != 0; e = it.Next()) {
        it.Release();
        sum += e->GetPos();
    }
    Vec3 r = sum / (float)n;
    return r;
}
