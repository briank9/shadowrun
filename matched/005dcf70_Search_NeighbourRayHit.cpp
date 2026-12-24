// STATUS: MATCH
// DOES: [AI] Looks for a cell that can be walked on in a neighbouring grid close by.
// NAME: gaia::AIMap::Grid::FindCellInOtherGrid
#include <math.h>

struct Angles { float pitch, yaw, radius; };
struct Direction {
    int index;
    Direction(int i) : index(i) {}
    Angles GetAngles() const;
};
struct Vec3 {
    float x, y, z;
    Vec3(const Vec3& other) : x(other.x), y(other.y), z(other.z) {}
    Vec3(const Angles&);
    float LengthSquared() const { return x*x + y*y + z*z; }
    void Normalize() {
        float inv = 1.0f / sqrtf(LengthSquared());
        x *= inv; y *= inv; z *= inv;
    }
    void operator*=(float s) { x *= s; y *= s; z *= s; }
    void operator+=(Vec3 v) { x += v.x; y += v.y; z += v.z; }
};

struct CellRef {
    int type, unit, index, tile, dir;
    Vec3 pos;
    CellRef();
};
struct Cell {
    unsigned short mask, pad[3];
    unsigned short tile[16];
    unsigned char heights[16];
    bool Check(int dir, int mask, void* ctx);
};
struct Area { Cell cells[16]; int tail; };
struct Grid;
struct GridList { Grid* data; int count; };
struct KindInfo { float range; int pad[22]; };
struct RowTable {
    char pad[0x18];
    Area* areas;
    int pad1c[5];
    GridList grids[2];
    KindInfo kinds[2];
};
struct World { char pad[0x3c0]; RowTable** tables; };
extern World* g_world;
extern char g_context;
int Hull_FindContainingIndex(const Vec3* p, int type);

struct Grid {
    int unit, type;
    float cellH, cellW, heightScale;
    int width, layers, depth;
    short* areaMap;
    char pad24[0x40-0x24];

    void ApplyCommand(int index, int tile, int dir, CellRef* r);
    void QueryPointTile(const Vec3* p, CellRef* r, bool apply);
    bool TryClaimCell(const CellRef* src, CellRef* r, bool skip, bool notify);
    __forceinline int Kind() const { return (type == 1 || type == 4 || type == 3) ? 1 : 0; }
    __forceinline Area* GetArea(int index) { return &(*g_world->tables)->areas[areaMap[index]]; }
    __forceinline bool CheckAt(Area* a, int tile, int dir) { return a->cells[tile].Check(dir, 0xff3, &g_context); }
    bool SearchNeighbourRayHit(int index, int tile, int* result);
};

// FUNCTION: 005dcf70
bool Grid::SearchNeighbourRayHit(int index, int tile, int* result)
{
    Cell* cell = &GetArea(index)->cells[tile];
    if (!cell->Check(16, 0xff3, &g_context))
        return false;
    for (int dir = 0; dir < 16; ++dir) {
        if ((cell->tile[dir] & 0xfff) == 0xffa || !cell->Check(dir, 0, &g_context))
            continue;
        for (int i = 0; i < 8; ++i) {
            CellRef from;
            ApplyCommand(index, tile, dir, &from);
            Vec3 pos(from.pos);
            Angles angle = Direction(i).GetAngles();
            Vec3 step(angle);
            step.Normalize();
            step *= cellW * 1.5f;
            pos += step;
            RowTable* rt = *g_world->tables;
            pos.y += rt->kinds[Kind()].range * 1.5f;
            int id = Hull_FindContainingIndex(&pos, type);
            if (id != -1 && id != unit) {
                RowTable* tables = *g_world->tables;
                Grid* other = &tables->grids[Kind()].data[id];
                CellRef to;
                other->QueryPointTile(&pos, &to, false);
                other->TryClaimCell(&to, &to, false, true);
                if (CheckAt(other->GetArea(to.index), to.tile, to.dir)) {
                    *result = dir;
                    return true;
                }
            }
        }
    }
    return false;
}
