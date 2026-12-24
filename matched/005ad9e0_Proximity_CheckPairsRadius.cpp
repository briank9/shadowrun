// STATUS: MATCH
// DOES: [Game logic] Compares the places of two groups of objects, notes those that are close to each other and tells whether the condition holds.
// NAME: gaia::Condition_IsNear::CheckDistances
// gaia::Condition_IsNear. Both return paths extend past the 567-byte listing to 580 bytes.
struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline void* Resolve(HandleEntry* p, unsigned h) {
    volatile HandleEntry* q = p;
    void* o = q->obj;
    unsigned tag = q->tag;
    volatile HandleEntry entry;
    entry.obj = o;
    unsigned id = h;
    entry.tag = tag;
    unsigned __int64 a = entry.tag;
    unsigned __int64 b = id;
    if (a == b) return entry.obj;
    return 0;
}

struct Vec3 {
    float x, y, z;
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3 operator-(const Vec3& o) const { return Vec3(x - o.x, y - o.y, z - o.z); }
    float LengthSquared() const { return x * x + y * y + z * z; }
};
struct Point {
    Vec3 pos;
    unsigned handle;
    void* Object() const { return Resolve(&g_HandleTable[handle & 0xffff], handle); }
};
struct Points {
    int alloc;
    Point *first, *last, *end;
    int Count() const { return first == 0 ? 0 : last - first; }
};
struct Clock { char pad0[0x30]; double time; };
extern Clock* g_clock;
struct Owner { void PushBack(void* p); };

namespace gaia {
struct Condition_IsNear {
    char pad0[0x54];
    Owner* owner;
    char pad58[8];
    double lastCheck;
    bool flag68, ignoreHeight, wantNear;
    char pad6b[0x98 - 0x6b];
    Points targets, sources;
    float radius;
    bool Proximity_CheckPairsRadius();
};

// FUNCTION: 005ad9e0
bool Condition_IsNear::Proximity_CheckPairsRadius()
{
    lastCheck = g_clock->time;
    bool result = false;
    bool decided = false;
    float limit = radius * radius;
    if (targets.Count() == 0 || sources.Count() == 0)
        return false;
    for (Point* a = sources.first; a != sources.last; ++a) {
        if (!a->Object())
            continue;
        for (Point* b = targets.first; b != targets.last; ++b) {
            void* obj = b->Object();
            if (!obj)
                continue;
            Vec3 delta = a->pos - b->pos;
            float& height = delta.y;
            if (ignoreHeight)
                height = 0.0f;
            if (delta.LengthSquared() < limit) {
                owner->PushBack(obj);
                if (wantNear && !decided) {
                    result = true;
                    decided = true;
                }
            } else if (!wantNear && !decided) {
                result = false;
                decided = true;
            }
        }
    }
    return result;
}
}
