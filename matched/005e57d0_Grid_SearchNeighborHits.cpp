// STATUS: MATCH
// DOES: [AI] Checks whether an AI can drop down from one ground cell to a lower one: walks from the first point towards the second in small steps, looks up the cell under each step, and passes the first suitable cell on to the steering check. Fails if the height difference or distance is too large.
#include <math.h>
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& o) { y = o.y; x = o.x; z = o.z; }
    Vec3& operator-=(const Vec3& o) { x -= o.x; y -= o.y; z -= o.z; return *this; }
    Vec3 operator-(const Vec3& o) const { return Vec3(x - o.x, y - o.y, z - o.z); }
    Vec3& operator=(const Vec3& o) { y = o.y; x = o.x; z = o.z; return *this; }
    void operator+=(const Vec3& o) { x += o.x; y += o.y; z += o.z; }
    Vec3& operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
    __declspec(noinline) float Length() const { return sqrtf(x * x + y * y + z * z); } // 0x4a9050
};

__forceinline Vec3 Flat(const Vec3& a, const Vec3& b) { return Vec3(a.x - b.x, 0.0f, a.z - b.z); }
__forceinline Vec3 Flat(const Vec3& a) { return Vec3(a.x, 0.0f, a.z); }
struct Bounds {
    int type;
    int row;
    int col;
    int slot;
    int pad;
    Vec3 pos;
    const Vec3& GetPos() const { return pos; }
    Bounds();                      // 0x5e6e40
    bool Equals(const Bounds* o);  // 0x5e6d50
};
extern Bounds g_invalidCell;       // 0x10f4004

struct Table {
    unsigned short words[1];
    bool CheckSlotValid(int slot);                       // 0x5d94f0
    bool CheckFlags(int slot, unsigned id, unsigned* f); // 0x5fd010
};
extern unsigned g_aiFlags;
extern const float g_epsilon;      // 0xf1b174

struct Rec { char pad[0x40]; float maxStep; char pad44[0x18]; };
struct Level { Rec recs[1]; };
struct LevelCells { char pad[0x18]; unsigned short* cells; };
struct World { char pad[0x3c0]; LevelCells** level; };
extern World* g_world;

struct AIMap {
    int f0;
    int type;
    int f8;
    float radius;
    char pad10[0x10];
    short* rowBase;
    int CellType(const Bounds* b) { return (*g_world->level)->cells[4 + rowBase[b->col] * 0x1c2 + b->slot * 0x1c + b->pad] & 0xfff; }
    void QueryPointTile(const Vec3* pos, Bounds* out, bool apply);                       // 0x5db8f0
    bool UpdateSteering(Bounds* from, Bounds* cell, Bounds* to, float maxDist, int a4);  // 0x5e36f0
    bool SearchNeighborHits(Bounds* from, Bounds* to, float maxDist, int a4);
};

// FUNCTION: 005e57d0
bool AIMap::SearchNeighborHits(Bounds* from, Bounds* to, float maxDist, int a4)
{
    if (CellType(to) == 0xff1)
        return false;
    if (CellType(from) == 0xff1)
        return false;
    float dy = from->pos.y - to->pos.y;
    int t = (type == 1 || type == 4 || type == 3) ? 1 : 0;
    float maxStep = ((Level*)*g_world->level)->recs[t].maxStep;
    if (!(dy > maxStep && dy < maxDist))
        return false;
    Vec3 pos = from->GetPos(); Vec3 dir(to->pos); dir -= pos; dir.y = 0.0f;
    dir.x = dir.x; // FILLER: puts the store of pos.z after the subtractions
    float dist = dir.Length();
    if (dist > radius * 4.0 * 4.0 * 3.0)
        return false;
    if (dist < g_epsilon)
        return false;
    float step = radius * 0.6f;
    float acc = step;
    dir *= step / dist;
    pos += dir;
    Bounds cell;
    QueryPointTile(&pos, &cell, true);
    if (cell.Equals(&g_invalidCell))
        return false;
    while (acc < dist) {
        if (!(cell.pos.y > to->pos.y))
            return false;
        if (cell.pos.y + maxStep < to->pos.y)
            return false;
        int slot = cell.pad;
        Table* tb = (Table*)((char*)(*g_world->level)->cells + rowBase[cell.col] * 0x384 + cell.slot * 0x38);
        if (!tb->CheckSlotValid(slot))
            return false;
        if ((tb->words[slot + 4] & 0xfff) != 0xff0 && (tb->words[slot + 4] & 0xfff) != 0xfef && !tb->CheckFlags(slot, 0xff3, &g_aiFlags) && tb->CheckSlotValid(cell.pad)) {
            pos += dir;
            QueryPointTile(&pos, &cell, false);
            return UpdateSteering(from, &cell, to, maxDist, a4);
        }
        pos += dir;
        acc += step;
        QueryPointTile(&pos, &cell, true);
        if (cell.Equals(&g_invalidCell))
            return false;
    }
    return false;
}
