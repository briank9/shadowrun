// STATUS: MATCH
// DOES: [AI] Finds the cell at one of the 16 blocks of an area and tells whether there is one.
// NAME: gaia::AIMap::Area::GetBlockCell
struct Vec3 { float x, y, z; };
struct Key { int type; int index; int pad[3]; Vec3 pos; };

struct Bounds {
    bool Cmp(const Bounds* o);      // 0x5e6d90
    int v[5];
};
extern Bounds g_emptyBounds;

struct Cell {
    void Query(Vec3* p, Bounds* out, char flag);   // 0x5db8f0
    char pad[0x40];
};
struct Section { Cell* cells; int n; };
struct AIMapData {
    char pad[0x30];
    Section sections[2];
};
struct NodeRef { AIMapData* p; };
struct World {
    char pad[0x3c0];
    NodeRef* map;
};
extern World* g_world;

void Table_LookupPair8(unsigned idx, int* out1, int* out2);

// FUNCTION: 005e8110
bool Slot_Compute(Key* key, int i, float f, Bounds* out)
{
    int dx, dy;
    Table_LookupPair8(i, &dx, &dy);
    Vec3 p;
    p.x = key->pos.x;
    p.y = key->pos.y;
    p.z = key->pos.z;
    double s = f * 4.0;
    p.x += (float)dx * s;
    p.z += (float)dy * s;
    int t = key->type;
    int index = key->index;
    AIMapData* m = g_world->map->p;
    int idx;
    if (t == 1 || t == 4 || t == 3) idx = 1;
    else idx = 0;
    m->sections[idx].cells[index].Query(&p, out, 0);
    return out->Cmp(&g_emptyBounds);
}
