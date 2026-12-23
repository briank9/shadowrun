// STATUS: MATCH
// DOES: [AI] Debug drawing of one AI map area: a coloured square when all 16 tiles are equal, otherwise every tile on its own.
// FLAGS: /O2 /Gy /arch:SSE2 /EHsc /MD
#pragma warning(disable:4291)
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3& operator*=(float f) { x *= f; y *= f; z *= f; return *this; }
    Vec3 operator*(float f) const { return Vec3(x * f, y * f, z * f); }
};
struct CellRef {
    int type, unit, area, tile, dir;
    Vec3 pos;
    CellRef(); // 0x5e6e40
};
struct Criteria;
struct Grid {
    int unit, type;
    float cellH, cellW;
    char pad10[0x30];
    void ApplyCommand(int index, int tile, int dir, CellRef* r); // 0x5da4a0
};
inline int Layer(int type) { return (type == 1 || type == 4 || type == 3) ? 1 : 0; }
struct GridList { Grid* data; int count; };
struct Map {
    char pad0[0x30];
    GridList grids[2];
    Grid* Lookup(const int& unit, const int& type) { return &grids[Layer(type)].data[unit]; }
};
struct MapHolder { Map* map; Map* Get() const { return map; } };
struct World { char pad[0x3c0]; MapHolder* maps; };
extern World* g_world; // 0x1279d80
unsigned GetDebugColor(int id); // 0x5fd3e0
struct Vertex { Vec3 pos; unsigned color; };
struct VertexList { void push_back(const Vertex& v); }; // 0x5d5d00
struct Tile {
    int mask;
    unsigned short extra, pad6;
    struct { unsigned short id : 12; unsigned short flags : 4; } slots[16];
    unsigned char heights[16];
    bool operator!=(const Tile& o) const; // 0x5fcff0
    void Draw(const CellRef& r, VertexList* out); // 0x6009d0
};
struct Area {
    Tile tiles[16];
    int tail;
    __forceinline bool Uniform() const {
        for (int i = 0; i < 16; ++i) if (tiles[i] != tiles[0]) return false;
        if (tiles[0].extra != 0xffff) return false; return true;
    }
    void DebugDraw(const CellRef& cell, VertexList* out);
};

// FUNCTION: 005e83f0
void Area::DebugDraw(const CellRef& cell, VertexList* out)
{
    int unit = cell.unit; int type = cell.type; Map* map = g_world->maps->map; Grid* grid = map->Lookup(unit, type);
    float width = grid->cellW;
    if (Uniform()) {
        int id = tiles[0].slots[0].id;
        float r = width * 3.0 * 0.125;
        Vec3 center(cell.pos);

        Vec3 half = Vec3(1, 0, 1) * r;

        Vertex v;
        center.y += 0.1f;
        float x0 = center.x - half.x; v.pos.x = x0; v.pos.y = center.y; float z0 = center.z - half.z; v.pos.z = z0;

        v.color = GetDebugColor(id);
        out->push_back(v);
        float z1 = center.z + width * 15.0 + half.z;
        v.pos.z = z1;
        out->push_back(v);
        out->push_back(v);
        float x1 = center.x + width * 15.0 + half.x;
        v.pos.x = x1; v.pos.z = z1;
        out->push_back(v);
        out->push_back(v);
        v.pos.x = x1; v.pos.z = z0;
        out->push_back(v);
        out->push_back(v);
        v.pos.x = x0;
        out->push_back(v);
    } else {
        for (int i = 0; i < 16; ++i) {
            CellRef c; grid->ApplyCommand(cell.area, i, 0, &c); if (c.unit != -1) tiles[i].Draw(c, out);
        }
    }
}
