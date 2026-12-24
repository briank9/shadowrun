// STATUS: MATCH
// DOES: [AI] Tells whether the way from a cell in a direction is free for some distance.
// NAME: gaia::AIMap::Grid::IsWayFree
#include <math.h>
struct Angles {
    float pitch, yaw, radius;
    Angles(float p, float y, float r) : pitch(p), yaw(y), radius(r) {}
};

struct Vec3 {
    float x, y, z;
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3(const Angles& a);
    Vec3& operator+=(const Vec3& v) {
        x += v.x;
        y += v.y;
        z += v.z;
        return *this;
    }
};

struct CellRef {
    int type, index, area, tile, dir;
    Vec3 pos;
    CellRef();
};

struct Flags { unsigned char data[16]; bool IsBlocked(int dir); };
struct Cell {
    char pad[0x28];
    Flags flags;
    bool Check(int dir, int mask, void* context);
};
struct Area { Cell cells[16]; int pad; };
struct RowTable { char pad[0x18]; Area* areas; };
struct World { char pad[0x3c0]; RowTable** tables; };
extern World* g_world;
extern char g_ctx_1279ea0;

void QueryPosition(const Vec3& pos, CellRef* out, int type);

struct Slot {
    char pad[0x20];
    short* areaMap;
    __forceinline Area* GetArea(const CellRef& ref) {
        return &(*g_world->tables)->areas[areaMap[ref.area]];
    }
    bool TryClaimCell(const CellRef* src, CellRef* out, bool skip, bool notify);
    bool Motion_SweepStepsCheck(const CellRef* start, float yaw, float distance);
};

// FUNCTION: 005de560
bool Slot::Motion_SweepStepsCheck(const CellRef* start, float yaw, float distance)
{
    float traveled = 0.0f;
    Vec3 pos = start->pos;
    CellRef current;
    bool valid = true;
    Vec3 step(Angles(0.0f, yaw, 0.5f));
    TryClaimCell(start, &current, true, true);
    while (traveled <= distance && valid) {
        if (!GetArea(current)->cells[current.tile].flags.IsBlocked(current.dir) &&
            GetArea(current)->cells[current.tile].Check(current.dir, 0xff3, &g_ctx_1279ea0)) {
            pos += step;
            pos.y += 0.1f;
            QueryPosition(pos, &current, start->type);
            if (current.index != -1)
                TryClaimCell(&current, &current, true, true);
            else
                valid = false;
        } else {
            valid = false;
        }
        traveled += 0.5f;
    }
    return valid;
}

__declspec(noinline) Vec3::Vec3(const Angles& a) {
    float pitch = a.pitch;
    y = -a.radius * sinf(pitch);
    float radius = cosf(pitch) * a.radius;
    x = sinf(a.yaw) * radius;
    z = cosf(a.yaw) * radius;
}
