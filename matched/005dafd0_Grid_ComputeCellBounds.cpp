// STATUS: MATCH
// DOES: [AI] Works out the place of the centre of an area in the world.
// NAME: gaia::AIMap::Grid::GetAreaCenter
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
    void ComputeCellBounds(int ix, int iy, int iz, Vec3* out);
};

// FUNCTION: 005dafd0
void Grid::ComputeCellBounds(int ix, int iy, int iz, Vec3* out)
{
    Vec3 mn, mx;
    g_game->world->tbl->nodes[node].GetBounds(&mx, &mn);
    float w = cellW;
    float x = ix * w * 16.0 + mn.x;
    float y = iy * cellH + mn.y;
    float z = iz * w * 16.0 + mn.z;
    out->x = x;
    out->y = y;
    out->z = z;
    out->x = cellW * 4.0 * 4.0 * 0.5 + x;
    out->y = cellH * 0.5 + y;
    out->z = cellW * 4.0 * 4.0 * 0.5 + z;
}
