// STATUS: MATCH
// DOES: [AI] Finds the AI map cell at a point for a kind of character: first the grid of the room, then the cell in it.
// NAME: gaia::AIMap::FindCell
struct PosInfo {
    void Set(int pos, int type, int a, int b, int c, int d);   // 0x5e7570
    void Assign(const PosInfo* src);                            // 0x5e6eb0
};
extern PosInfo g_defaultPosInfo;

struct Cell {
    void Query(int pos, PosInfo* out, int f);                   // 0x5db8f0
};

struct AIMapData {
    char pad[0x14];
    unsigned char flags[2];
    Cell* GetCell(int idx, int type);                           // 0x595210
};

struct NodeRef {
    AIMapData* p;
    unsigned char GetFlagByType(int type) {
        if (p == 0) return 0;
        int idx;
        if (type == 1 || type == 4 || type == 3) idx = 1;
        else idx = 0;
        return ((unsigned char*)p)[idx + 0x14];
    }
};

struct World {
    char pad[0x3c0];
    NodeRef* map;
};
extern World* g_world;

int Hull_FindContainingIndex(int pos, int type);

// FUNCTION: 005dc540
void Event_DispatchIfListening(int pos, PosInfo* out, int type)
{
    NodeRef* r = g_world->map;
    if (r && r->GetFlagByType(type)) {
        int idx = Hull_FindContainingIndex(pos, type);
        if (idx == -1) {
            out->Set(pos, type, idx, idx, 0, 0);
            return;
        }
        g_world->map->p->GetCell(idx, type)->Query(pos, out, 1);
        return;
    }
    out->Assign(&g_defaultPosInfo);
}
