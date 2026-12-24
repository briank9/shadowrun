// STATUS: MATCH
// DOES: [AI] Tests whether an AI character can jump from one place to another; returns the distance and how steep the jump is.
// NAME: gaia::AIMap::Grid::CanJump
#include <math.h>

struct Vec3 {
    float x, y, z;
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    friend Vec3 operator-(const Vec3& a, const Vec3& v) { return Vec3(a.x - v.x, a.y - v.y, a.z - v.z); }
    Vec3 operator*(float s) const { return Vec3(x * s, y * s, z * s); }
    Vec3 operator/(float s) const { return *this * (1.0f / s); }
    float LengthSq() const { return x * x + y * y + z * z; }
};

struct CellRef {
    int type, index, area, tile, dir;
    Vec3 pos;
    int Group() const { return type == 1 || type == 4 || type == 3 ? 1 : 0; }
};
struct Cell {
    unsigned short mask, pad[3];
    unsigned short tile[16];
    unsigned char flags[16];
};
struct Area { Cell cells[16]; int tail; };
struct Slot { char pad[0x20]; short* areaMap; char pad24[0x40 - 0x24]; };
struct GroupData { Slot* slots; int count; };
struct Params { float offset; char pad4[0x5c - 4]; };
struct RowTable {
    char pad[0x18];
    Area* areas;
    char pad1c[0x30 - 0x1c];
    GroupData groups[2];
    Params settings[2];
    __forceinline unsigned short TileId(int group, int index, int area, int tile, int dir) {
        const Slot& slot = groups[group].slots[index];
        return areas[slot.areaMap[area]].cells[tile].tile[dir] & 0xfff;
    }
};
struct RowTableHolder { RowTable* map; RowTable* Get() const { return map; } };
struct World { char pad[0x3c0]; RowTableHolder* tables; };
extern World* g_world;
extern float g_gravity;  // 0x10f41b0
inline float Max(float a, float b) { if (a > b) return a; return b; }
inline float FallTime(float h) { return sqrtf(h * 2.0f / g_gravity); }
struct Range { float min, max; };
struct Probe {
    bool Test(const CellRef& from, const Vec3& velocity, void* context, float time);
    bool Physics_ComputeContactTime(const CellRef& from, const CellRef& to, const Range& range,
                                    const float& height, float* distance, float* rise, void* context);
};

// FUNCTION: 005de8f0
bool Probe::Physics_ComputeContactTime(const CellRef& from, const CellRef& to, const Range& range,
                                       const float& height, float* distance, float* rise, void* context)
{
    int type = to.type;
    int dir = to.dir, tile = to.tile, area = to.area, index = to.index;
    RowTable* table = g_world->tables->Get();
    if (table->TileId(type == 1 || type == 4 || type == 3 ? 1 : 0, index, area, tile, dir) == 0xff1)
        return false;
    Vec3 a(from.pos.x, 0.0f, from.pos.z);
    Vec3 b(to.pos.x, 0.0f, to.pos.z);
    float horizontalSq = (a - b).LengthSq();
    float distSq = (from.pos - to.pos).LengthSq();
    float dy = from.pos.y - to.pos.y;
    float start = dy;
    float offset = table->settings[from.Group()].offset;
    if ((distSq >= range.min * range.min || fabsf(dy) > 2.0f) &&
        distSq <= range.max * range.max && fabsf(dy) < range.max) {
        bool down = false;
        float h2;
        if (dy >= 0.0f) {
            h2 = height + dy;
            down = true;
            dy = height;
        } else {
            h2 = (float)(dy * -1.0f) + offset;
            h2 = Max(h2, height + offset);
            dy = h2 + dy;
        }
        float t1 = sqrtf(dy * 2.0f / g_gravity);
        float t2 = sqrtf(h2 * 2.0f / g_gravity);
        float total = t2 + t1;
        Vec3 velocity = (b - a) / total;
        velocity.y = down ? g_gravity * t1 : g_gravity * t2;
        if (Test(from, velocity, context, total)) {
            *distance = sqrtf(horizontalSq) / ((range.max - range.min) * 0.5f + range.min);
            *rise = start / height;
            return true;
        }
    }
    return false;
}
