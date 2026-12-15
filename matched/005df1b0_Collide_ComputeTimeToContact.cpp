// STATUS: 87.8% same length, initial register schedule, stack frame 0x3c vs 0x34 and SSE ordering differ
#include <math.h>
struct Vec3 {
    float x, y, z;
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3 operator-(const Vec3& v) const { return Vec3(x - v.x, y - v.y, z - v.z); }
    Vec3 operator*(float s) const { return Vec3(x * s, y * s, z * s); }
    float LengthSq() const { return x*x + y*y + z*z; }
};

struct TileEntry {
    unsigned short mask, f2, f4, f6;
    unsigned short words[16];
    unsigned char flags[16];
};
struct Tile {
    TileEntry entries[16];
    int tail;
};
struct Area {
    char pad0[0x20];
    short* ids;
    char pad24[0x40 - 0x24];
};
struct AreaTable { Area* areas; int count; };
struct Movement {
    float clearance;
    char pad4[0x30 - 4];
    float maxSpeed;
    char pad34[0xc];
    float stepHeight;
    char pad44[0xc];
    float gravity;
    char pad54[8];
};
struct Cell {
    int type, area, tile, index, bit;
    Vec3 pos;
};

inline int Group(int type) {
    return (type == 1 || type == 4 || type == 3) ? 1 : 0;
}

struct TileMgr {
    char pad0[0x18];
    Tile* tiles;
    char pad1c[0x30 - 0x1c];
    AreaTable tables[2];
    Movement movement[2];
    Movement* GetStatePtr(int type);                  // 0x5be950
    __forceinline unsigned short Value(int type, int area, int tile, int index, int bit) {
        int n = tables[Group(type)].areas[area].ids[tile];
        return tiles[n].entries[index].words[bit] & 0xfff;
    }
};
struct Game { char pad0[0x3c0]; TileMgr** mgr; };
extern Game* g_game;                                  // 0x1279d80

inline float Square(float x) { return x * x; }
inline float Max(float a, float b) { return a > b ? a : b; }
struct Path {
    int field0, type;
    __declspec(noalias) bool CheckMotion(const Cell* start, Vec3* v, void* result, float time); // 0x5ddbe0
    bool ComputeTimeToContact(const Cell*, const Cell*, const float*, const float*, void*);
};

// FUNCTION: 005df1b0
bool Path::ComputeTimeToContact(const Cell* start, const Cell* end,
                                const float* range, const float* height, void* result) {
    const int t = end->type;
    TileMgr* mgr = *g_game->mgr;
    const volatile Cell* q = end;
    if (mgr->Value(t, q->area, q->tile, q->index, q->bit) == 0xff1)
        return false;

    Vec3 a(start->pos), b(end->pos);
    a.y = b.y = 0.0f;
    float distanceSq = (a - b).LengthSq();
    if (distanceSq == 0.0f)
        return false;
    float dy = start->pos.y - end->pos.y;
    float gravity = mgr->movement[Group(start->type)].gravity;
    float clearance = mgr->movement[Group(start->type)].clearance;
    if (!(distanceSq >= Square(range[0]) || fabsf(dy) >= mgr->GetStatePtr(start->type)->stepHeight))
        return false;
    if (distanceSq <= Square(range[1]) && -dy < *height) {
        bool descending = false;
        float rise = *height, fall;
        if (dy >= 0.0f) {
            fall = rise + dy;
            descending = true;
        } else {
            fall = (float)(dy * -1.0f) + clearance;
            float h = rise + clearance;
            fall = Max(fall,h);
            rise = fall + dy;
        }

        float upTime = sqrtf(2.0f * rise / gravity);
        float downTime = sqrtf(2.0f * fall / gravity);
        float time = upTime + downTime;
        Vec3 velocity = (b - a) * (1.0f / time);
        float limit = mgr->GetStatePtr(type)->maxSpeed;
        if (!(velocity.LengthSq() > limit * limit)) {
            velocity.y = descending ? upTime * gravity : downTime * gravity;
            if (CheckMotion(start, &velocity, result, time))
                return true;
        }
    }
    return false;
}
