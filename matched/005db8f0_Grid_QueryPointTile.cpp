// STATUS: MATCH
// DOES: [AI] Finds the cell of an AI map grid at a point in the world.
// NAME: gaia::AIMap::Grid::FindCellAt
struct Vec3 { float x, y, z; };
struct Node74 {
    void GetBounds(Vec3* mx, Vec3* mn);
    char pad[0x74];
};
struct NodeTable { char pad[0xf8]; Node74* nodes; };
struct World { NodeTable* tbl; };
struct Game { char pad[0x3c0]; World* world; };
extern Game* g_game;

struct Cell {
    int f[8];
    void CopyFrom(const Cell* o);   // 0x5e6eb0
    void Set(const Vec3* p, int a, int b, int idx, int t4, int t2);   // 0x5e7570
};
extern Cell g_invalidCell;

int Table_Lookup2DDword(int x, int z);
int Table_Get4x4Entry(int x, int z);

struct Grid {
    int node;
    int f4;
    float cellH;
    float cellW;
    int f10, f14;
    int flat;
    int f1c, f20;
    int count;
    int GetCellIndex(int x, int y, int z);                     // 0x5d9170
    void ApplyCommand(int cell, int t4, int t2, Cell* c);      // 0x5da4a0
    void QueryPointTile(const Vec3* pos, Cell* out, bool apply);
};

// FUNCTION: 005db8f0
void Grid::QueryPointTile(const Vec3* pos, Cell* out, bool apply)
{
    Vec3 mn, mx;
    Vec3 p;
    p.x = pos->x; p.y = pos->y; p.z = pos->z;
    g_game->world->tbl->nodes[node].GetBounds(&mx, &mn);
    if (!(pos->x < mn.x || pos->y < mn.y || pos->z < mn.z ||
        pos->x > mx.x || pos->y > mx.y || pos->z > mx.z)) {
        p.x = p.x - mn.x;
        p.y = p.y - mn.y;
        p.z = p.z - mn.z;
        float h = cellH;
        int iz = (int)((p.z + 0.0010000000474974513) / cellW);
        int ix = (int)((p.x + 0.0010000000474974513) / cellW);
        int t2 = Table_Lookup2DDword(ix % 4, iz % 4);
        int t4 = Table_Get4x4Entry((ix / 4) % 4, (iz / 4) % 4);
        int cx = ix / 16;
        int cz = iz / 16;
        int iy = (int)((p.y + 0.0010000000474974513) / h);
        if (flat == 1)
            iy = 0;
        int idx = GetCellIndex(cx, iy, cz);
        if (idx < 0 || idx >= count) {
            out->CopyFrom(&g_invalidCell);
            return;
        }
        if (apply) {
            ApplyCommand(idx, t4, t2, out);
            return;
        }
        out->Set(pos, f4, node, idx, t4, t2);
        return;
    }
    out->CopyFrom(&g_invalidCell);
}
