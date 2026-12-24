// STATUS: MATCH
// DOES: [AI] Finds the grid of the AI map that contains a point, for one kind of character.
// NAME: AIMap_FindGridAt
static inline int IsStateTypeOneOfThree(int t)
{
    if (t == 1 || t == 4 || t == 3) {
        return 1;
    }
    return 0;
}
struct Hull {
    char pad_0[0x74];
    bool Contains(const float* pt);
};
struct Cell;
struct Section { Cell* cells; unsigned n; };
struct AIMap {
    char pad_0[0x30];
    Section sections[2];    // +0x30
    char pad_40[0xf8 - 0x40];
    Hull* hulls;            // +0xf8
    Hull* GetHull(unsigned i) { return &hulls[i]; }
    unsigned Count(int type) { return sections[IsStateTypeOneOfThree(type)].n; }
};
struct NodeRef {
    unsigned char* p;
    unsigned char GetFlagByType(int type) {
        if (p == 0) return 0;
        int idx;
        if (type == 1 || type == 4 || type == 3) idx = 1;
        else idx = 0;
        return p[idx + 0x14];
    }
    AIMap* Map() { return (AIMap*)p; }
};
struct World {
    char pad_0[0x3c0];
    NodeRef* map;           // +0x3c0
};
extern World* g_world;

// FUNCTION: 00595430
unsigned Hull_FindContainingIndex(const float* pt, int type)
{
    if (g_world->map->GetFlagByType(type)) {
        unsigned n = g_world->map->Map()->Count(type);
        for (unsigned i = 0; i < n; i++) {
            if (g_world->map->Map()->GetHull(i)->Contains(pt))
                return i;
        }
    }
    return 0xffffffff;
}
