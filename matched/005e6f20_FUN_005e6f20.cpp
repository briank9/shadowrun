// STATUS: MATCH
// DOES: [AI] Probably: fills a table of AI map zones with empty cells.
// NAME: AIMapZones_Reset
#include <float.h>
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    static const Vec3& maximum() {
        static const Vec3 value(FLT_MAX, FLT_MAX, FLT_MAX);
        return value;
    }
    Vec3& operator=(const Vec3& rhs) { x = rhs.x; y = rhs.y; z = rhs.z; return *this; }
};
struct Bounds {
    int count, first, last, a, b;
    Vec3 limit;
    Bounds() : count(0), first(-1), last(-1), a(0), b(0) { limit = Vec3::maximum(); }
    Bounds& operator=(const Bounds& o) {
        count = o.count; b = o.b; a = o.a; last = o.last; first = o.first;
        limit = o.limit;
        return *this;
    }
};
extern Bounds g_defaultBounds;   // 0x010f4004
struct BoundsTable {
    Bounds e[0xff3];
    BoundsTable();
};
// FUNCTION: 005e6f20
BoundsTable::BoundsTable() {
    const Bounds& d = g_defaultBounds; for (int i = 0; i < 0xff3; i++) e[i] = d;
}
