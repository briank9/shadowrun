// STATUS: MATCH
// DOES: [AI] Tests whether an AI character can jump between two places of the same grid without falling too far.
// NAME: gaia::AIMap::Grid::CanJumpOnGrid
#include <math.h>

struct Vec3 {
    float x, y, z;
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3 operator-(const Vec3& v) const { return Vec3(x - v.x, y - v.y, z - v.z); }
    Vec3 operator*(float s) const { return Vec3(x * s, y * s, z * s); }
    Vec3 operator/(float s) const { return *this * (1.0f / s); }
    float LengthSq() const { return x * x + y * y + z * z; }
};

struct CellRef {
    int type, index, area, tile, dir;
    Vec3 pos;
    int Group() const { return type == 1 || type == 4 || type == 3 ? 1 : 0; }
};
struct Flags { unsigned char data[16]; bool IsTopBitSet(int); };
struct Cell {
    unsigned short mask, pad[3];
    unsigned short tile[16];
    Flags flags;
};
struct Area {
    Cell cells[16]; int tail;
    unsigned short GetId(int tile, int dir) const { return cells[tile].tile[dir] & 0xfff; }
    bool IsSet(int tile, int dir) { return cells[tile].flags.IsTopBitSet(dir); }
};
struct Slot { char pad[0x20]; short* areaMap; char pad24[0x40 - 0x24]; };
struct GroupData { Slot* slots; int count; };
struct Params { float offset; char pad4[0x5c - 4]; };
struct RowTable {
    char pad[0x18];
    Area* areas;
    char pad1c[0x30 - 0x1c];
    GroupData groups[2];
    Params settings[2];
};
struct RowTableHolder { RowTable* map; RowTable* Get() const { return map; } };
struct World { char pad[0x3c0]; RowTableHolder* tables; };
extern World* g_world;
extern float g_gravity;
inline float Max(float a, float b) { if (a > b) return a; return b; }
struct Range { float min, max; };
struct Probe {
    bool Test(const CellRef& from, const Vec3& velocity, void* context, float time);
    bool Hit_CheckBoxSweep(const CellRef& from, const CellRef& to, const Range& range,
                           const float& height, float maxDrop, void* context);
};

// FUNCTION: 005ded50
bool Probe::Hit_CheckBoxSweep(const CellRef& from, const CellRef& to, const Range& range,
                              const float& height, float maxDrop, void* context)
{
    if (from.index != to.index) return false;
    World* w = g_world;
    int typ = to.type;
    float adjustment = 0.0f;
    RowTable* table = w->tables->Get();
    Slot& slot = table->groups[typ == 1 || typ == 4 || typ == 3 ? 1 : 0].slots[to.index];
    int areaTo = to.area;
    Area& endArea = table->areas[slot.areaMap[areaTo]];
    if (endArea.IsSet(to.tile, to.dir))
        adjustment -= 0.05f;
    Area& startArea = g_world->tables->Get()->areas[slot.areaMap[from.area]];
    if (startArea.IsSet(from.tile, from.dir))
        adjustment += 0.05f;
    unsigned short tile = startArea.GetId(from.tile, from.dir);
    if (tile == 0xff1) return false;

    Vec3 a(from.pos.x, 0.0f, from.pos.z);
    Vec3 b(to.pos.x, 0.0f, to.pos.z);
    float distSq = (from.pos - to.pos).LengthSq();
    float dy = from.pos.y - to.pos.y;
    int type = from.type;
    RowTable* base = g_world->tables->Get();
    float offset = base->settings[type == 1 || type == 4 || type == 3 ? 1 : 0].offset - adjustment;
    float minimum = (range.min - fabsf(dy)) * (range.min - fabsf(dy));
    float maximum = (range.max + dy) * (range.max + dy);
    if (distSq >= minimum && distSq <= maximum &&
        ((dy >= 0.0f && dy < maxDrop) || (dy < 0.0f && -dy < height + offset))) {
        bool down = false;
        float h2;
        if (dy >= 0.0f) {
            h2 = height + dy;
            down = true;
            dy = height;
        } else {
            float drop = -dy;
            h2 = drop + offset;
            h2 = Max(h2, height + offset);
            dy = h2 + dy;
        }
        float t1 = sqrtf(dy * 2.0f / g_gravity);
        float t2 = sqrtf(h2 * 2.0f / g_gravity);
        float total = t2 + t1;
        Vec3 velocity = (b - a) / total;
        velocity.y = down ? g_gravity * t1 : g_gravity * t2;
        if (Test(from, velocity, context, total))
            return true;
    }
    return false;
}
