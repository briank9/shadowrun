// STATUS: 40.0% structure/calls/branches/loop match; Vec3 field reloads come out as movss+cvtps2pd where the original uses cvtss2sd [mem] (3 bytes each, shifts everything), plus some float load scheduling
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& o) { y = o.y; x = o.x; z = o.z; }
    Vec3 operator-(const Vec3& o) const { return Vec3(x - o.x, y - o.y, z - o.z); }
    Vec3& operator=(const Vec3& o) { y = o.y; x = o.x; z = o.z; return *this; }
    void operator+=(const Vec3& o) { x += o.x; y += o.y; z += o.z; }
    float Length() const;   // 0x4a9050
};

struct Ray { Vec3 pos; Vec3 dir; Ray() {} };

struct Bounds {
    int type;
    int row;
    int col;
    int slot;
    int pad;
    Vec3 pos;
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
extern const float g_epsilon;      // 0xf1b174         // 0x1279e9c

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
    float r[6];
    r[1] = from->pos.y;
    r[0] = from->pos.x;
    r[2] = from->pos.z;
    r[3] = to->pos.x - r[0];
    r[5] = to->pos.z - r[2];
    r[4] = 0.0f;
    Vec3& pos = *(Vec3*)&r[0];
    Vec3& dir = *(Vec3*)&r[3];
    float dist = dir.Length();
    if (dist > radius * 4.0 * 4.0 * 3.0)
        return false;
    if (dist < g_epsilon)
        return false;
    float step = radius * 0.6;
    float acc = step;
    float k = step / dist;
    r[3] = k * r[3];
    r[4] = k * 0.0;
    r[5] = r[5] * k;
    r[0] = r[0] + r[3];
    r[1] = r[1] + r[4];
    r[2] = r[2] + r[5];
    Bounds cell;
    QueryPointTile(&pos, &cell, true);
    if (cell.Equals(&g_invalidCell))
        return false;
    while (acc < dist) {
        if (!(cell.pos.y > to->pos.y))
            return false;
        if (to->pos.y > cell.pos.y + maxStep)
            return false;
        int slot = cell.pad;
        Table* tb = (Table*)((char*)(*g_world->level)->cells + rowBase[cell.col] * 0x384 + cell.slot * 0x38);
        if (!tb->CheckSlotValid(slot))
            return false;
        if ((tb->words[slot + 4] & 0xfff) != 0xff0 && (tb->words[slot + 4] & 0xfff) != 0xfef && !tb->CheckFlags(slot, 0xff3, &g_aiFlags) && tb->CheckSlotValid(cell.pad)) {
            r[0] = r[0] + r[3];
            r[1] = r[1] + r[4];
            r[2] = r[2] + r[5];
            QueryPointTile(&pos, &cell, false);
            return UpdateSteering(from, &cell, to, maxDist, a4);
        }
        r[0] = r[0] + r[3];
        r[1] = r[1] + r[4];
        r[2] = r[2] + r[5];
        acc += step;
        QueryPointTile(&pos, &cell, true);
        if (cell.Equals(&g_invalidCell))
            return false;
    }
    return false;
}
