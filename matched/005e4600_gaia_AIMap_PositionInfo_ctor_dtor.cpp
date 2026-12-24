// STATUS: MATCH
// DOES: [AI] Tests whether the straight way between two places is free and avoids the given areas.
// NAME: gaia::AIMap::Grid::IsStraightWayFree
#include <math.h>
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& p) : x(p.x), y(p.y), z(p.z) {}
    Vec3& operator=(const Vec3& p) { x = p.x; y = p.y; z = p.z; return *this; }
    float X() const { return x; }
    Vec3& operator-=(const Vec3& p) { x -= p.x; y -= p.y; z -= p.z; return *this; }
    float Length() const { return sqrtf(x*x + y*y + z*z); }
    Vec3& operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
};
__forceinline void Scale(float& value, float factor) { value *= factor; }
inline void Along(Vec3& o, const Vec3& p, const Vec3& d, float t) { o.x = d.x * t + p.x; o.y = d.y * t + p.y; o.z = d.z * t + p.z; }
struct Id {
    int value;
    Id() {}
    Id(int value) { Set(value); }
    Id& Set(int);                                  // 0x4e8df0
};
struct Bounds {
    int type, unit, page, row, bit;
    Vec3 pos;
    Bounds();                                      // 0x5e6e40
    bool operator!=(const Bounds&) const;          // 0x5e6d90
};
extern const Bounds g_invalidBounds;               // 0x10f4004

namespace gaia {
struct AIMap_PositionInfo {
    virtual ~AIMap_PositionInfo();                 // 0x5e6e10
    void* owner;
    Vec3 pos;
    float radius;
    int score;
    short flags;
    Id id;
    AIMap_PositionInfo(const Vec3& p, float r, const Id&) : id(0xff) {
        pos = p;
        radius = r;
        score = 100;
        owner = 0;
        flags = 0;
    }
    bool Overlaps(const AIMap_PositionInfo&) const; // 0x5e7230
};
}
typedef gaia::AIMap_PositionInfo Position;
struct PositionList {
    int allocator;
    Position *first, *last, *limit;
    int count, reserved;
    PositionList() : first(0), last(0), limit(0), count(0), reserved(0) {}
    ~PositionList();                               // 0x599460
    unsigned Size() const { return first == 0 ? 0 : last - first; }
    void Reserve(unsigned);                        // 0x5e0a40
    void PushBack(const Position&);                // 0x599960
};
int Scan_MaxFieldWithFilter(const PositionList*, const Position&, const Position&); // 0x5e7620

struct Tile {
    unsigned short mask, pad[3];
    unsigned short ids[16];
    unsigned char flags[16];
    bool Has(int bit) const { return (mask & (1 << bit)) != 0; }
    unsigned short GetId(int bit) const { return ids[bit] & 0xfff; }
};
struct Page { Tile tiles[16]; int tail; };
struct Map { char pad[0x18]; Page* pages; };
struct MapHolder { Map* map; Map* Get() const { return map; } };
struct World { char pad[0x3c0]; MapHolder* maps; };
extern World* g_world;                             // 0x1279d80

struct PathCheck {
    int unit, type;
    float height, width;
    int pad10[4];
    short* pageMap;
    void Query(const Vec3& p, Bounds& out, int flag); // 0x5db8f0
    float Radius() const { return width; }
    bool Check(const Bounds& from, const Bounds& to, const PositionList* list);
};

// FUNCTION: 005e4600
bool PathCheck::Check(const Bounds& from, const Bounds& to, const PositionList* list)
{
    PositionList nearby;
    Vec3 point(from.pos);
    point.y += height;
    Vec3 delta(to.pos);
    delta.y += height;
    delta -= point;
    float length = delta.Length();
    Vec3 quarter;
    Along(quarter, point, delta, 0.25f);
    Vec3 threeQuarters;
    Along(threeQuarters, point, delta, 0.75f);
    if (length < Radius()) return true;
    // The three components are scaled and added one by one; the operand order of the original needs these forms.
    const float inverse = 1.0f / length;
    Scale(delta.x, 1.0f / length);
    Scale(delta.y, inverse);
    Scale(delta.z, inverse);
    float step = Radius() * 0.6f;
    float travelled = step;
    delta *= step;
    point.x += delta.X();
    point.y += delta.y;
    point.z += delta.z;
    Id firstId(0xfe);
    Position first(quarter, length / 3.0f, firstId);
    Id secondId(0xfe);
    Position second(threeQuarters, length / 3.0f, secondId);
    if (list) {
        Position* it = list->first;
        Position* end = list->last;
        nearby.Reserve(list->Size());
        for (; it != end; ++it) {
            if ((it->Overlaps(first) || it->Overlaps(second)) && it->score >= 6)
                nearby.PushBack(*it);
        }
    }
    Bounds current;
    Query(point, current, 0);
    Id goalId(0xfe);
    Position goal(Vec3(to.pos.x, to.pos.y + 1.0f, to.pos.z), 0.4f, goalId);
    Id hereId;
    while (travelled < length - Radius() && current != to && current != g_invalidBounds) {
        Map* map = g_world->maps->Get();
        const Tile& tile = map->pages[pageMap[current.page]].tiles[current.row];
        if (!tile.Has(current.bit) || tile.GetId(current.bit) == 0xfff) return false;
        hereId.Set(0xfe);
        Position here(Vec3(current.pos.x, current.pos.y + 1.0f, current.pos.z), 0.4f, hereId);
        if (Scan_MaxFieldWithFilter(&nearby, here, goal) >= 6) return false;
        point.x += delta.X();
        point.y += delta.y;
        point.z += delta.z;
        travelled += step;
        Query(point, current, 0);
    }
    return true;
}
