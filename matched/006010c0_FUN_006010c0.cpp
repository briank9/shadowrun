// STATUS: MATCH
// DOES: [AI] Debug drawing of the blocked tiles of an AI map area: one square for the whole area when no tile is free, otherwise a square per blocked tile.
// FLAGS: /O2 /Gy /arch:SSE2 /EHsc /MD
#pragma warning(disable:4291)
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3& operator*=(float f) { x *= f; y *= f; z *= f; return *this; }
    Vec3& operator+=(const Vec3& v) { x += v.x; y += v.y; z += v.z; return *this; }
    Vec3 operator+(const Vec3& v) const { return Vec3(x + v.x, y + v.y, z + v.z); }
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
    float cellH, cellW, heightScale;
    char pad14[0x2c];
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
void Table_LookupPair8(unsigned idx, int* x, int* z); // 0x5d89e0
struct Vertex { Vec3 pos; unsigned color; };
struct VertexList { void push_back(const Vertex& v); }; // 0x5d5d00
struct Tile {
    unsigned short mask, pad[3];
    unsigned short slots[16];
    unsigned char heights[16];
    float Height(int i, float s) const { return (heights[i] & 0x7f) * s; }
    void DrawBlocked(const CellRef& cell, VertexList* out);
};
#define EMIT(X0,Z0,X1,Z1) out->push_back(v); float z1 = Z1; v.pos.z = z1; out->push_back(v); out->push_back(v); float x1 = X1; v.pos.x = x1; v.pos.z = z1; out->push_back(v); out->push_back(v); v.pos.x = x1; v.pos.z = z0; out->push_back(v); out->push_back(v); v.pos.x = x0; out->push_back(v);

// FUNCTION: 006010c0
void Tile::DrawBlocked(const CellRef& cell, VertexList* out)
{
    int unit = cell.unit; int type = cell.type; Map* map = g_world->maps->map; Grid* grid = map->Lookup(unit, type);
    if (mask == 0) {
        float width = grid->cellW;
        float r = width * 3.0 * 0.125; Vec3 center(cell.pos); Vec3 half = Vec3(1, 0, 1) * r;
        Vertex v;
        center.y += 0.1f; float x0 = center.x - half.x; v.pos.x = x0; v.pos.y = center.y; float z0 = center.z - half.z; v.pos.z = z0;
        v.color = 0xffcc1a1a;
        EMIT(x0, z0, center.x + width * 3.0 + half.x, center.z + width * 3.0 + half.z)
    } else {
        for (int i = 0; i < 16; ++i) {
            if (!(mask & (1 << i))) {
                float width = grid->cellW;
                int x, z;
                Table_LookupPair8(i, &x, &z);
                Vec3 o(x * width, 0, z * width);
                Vec3 center = cell.pos;
                center.x += o.x;
                center.z += o.z;
                Vec3 half = Vec3(1, 0, 1) * (width * 3.0 * 0.125);
                center.y = Height(i, grid->heightScale) - Height(0, grid->heightScale) + 0.1f + center.y;
                Vertex v;
                float x0 = center.x - half.x; v.pos.x = x0; v.pos.y = center.y; float z0 = center.z - half.z; v.pos.z = z0;
                v.color = 0xffcc334d;
                EMIT(x0, z0, half.x + center.x, half.z + center.z)
            }
        }
    }
}
