// STATUS: MATCH
// DOES: [AI] Describes a cell of an AI map grid with its place in the world.
// NAME: gaia::AIMap::Grid::GetCell
struct Vec3 { float x, y, z; };

struct Unit {
    char pad[0x74];
    void GetBounds(Vec3* max, Vec3* min);
};
struct Tile {
    char pad[0x28];
    unsigned char heights[16];
};
struct Area { Tile tiles[16]; int tail; };
struct RowTable {
    char pad[0x18];
    Area* areas;
    char pad1c[0xf8 - 0x1c];
    Unit* units;
};
struct World { char pad[0x3c0]; RowTable** tables; };
extern World* g_world;

struct CellRef {
    int type, unit, area, tile, dir;
    Vec3 pos;
    void Set(const Vec3& p, int type, int unit, int area, int tile, int dir);
};

void Table_LookupPair8(int dir, int* x, int* z);
void Table_LookupPairByIndex(int tile, int* x, int* z);

struct Grid {
    int unit, type;
    float cellH, cellW, heightScale;
    int width, layers, depth;
    short* areaMap;
    void Scene_ApplyCommand(int index, int tile, int dir, CellRef* out);
};

// FUNCTION: 005da4a0
void Grid::Scene_ApplyCommand(int index, int tile, int dir, CellRef* out)
{
    Vec3 min, max;
    (*g_world->tables)->units[unit].GetBounds(&max, &min);
    Area* area = &(*g_world->tables)->areas[areaMap[index]];
    float height = (area->tiles[tile].heights[dir] & 0x7f) * heightScale;
    int dx, tx, dz, tz;
    Table_LookupPair8(dir, &dx, &dz);
    Table_LookupPairByIndex(tile, &tx, &tz);
    Vec3 pos;
    int col = index % width;
    pos.x = dx * cellW + cellW * 0.5f + tx * (cellW * 4.0f);
    pos.x += col * 16.0f * cellW;
    pos.x += min.x;
    int plane = depth * width;
    int layer = index / plane;
    pos.y = cellH * layer + height;
    pos.y += min.y;
    int row = (index % plane) / width;
    pos.z = dz * cellW + cellW * 0.5f + tz * (cellW * 4.0f);
    pos.z += row * 16.0f * cellW;
    pos.z += min.z;
    out->Set(pos, type, unit, index, tile, static_cast<volatile int&>(dir));
}
