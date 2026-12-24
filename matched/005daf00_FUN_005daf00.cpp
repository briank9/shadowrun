// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [AI] Computes the world position of the corner of a grid area from its three indices, the cell size and the bounds of the map unit.
// FUNCTION: 005daf00
struct Vec3 { float x, y, z; };
struct Node74 {
    void GetBounds(Vec3* mx, Vec3* mn);
    char pad[0x74];
};
struct NodeTable { char pad[0xf8]; Node74* nodes; };
struct World { NodeTable* tbl; };
struct Game { char pad[0x3c0]; World* world; };
extern Game* g_game;

struct Grid {
    int node;
    int f4;
    float cellH;
    float cellW;
    void ComputeCellCorner(int ix, int iy, int iz, Vec3* out);
};

void Grid::ComputeCellCorner(int ix, int iy, int iz, Vec3* out)
{
    Vec3 mn, mx;
    g_game->world->tbl->nodes[node].GetBounds(&mx, &mn);
    Vec3 t;
    t.x = (float)ix * cellW * 16.0 + mn.x;
    t.y = (float)iy * cellH + mn.y;
    t.z = (float)iz * cellW * 16.0 + mn.z;
    out->x = t.x; out->y = t.y; out->z = t.z;
}
