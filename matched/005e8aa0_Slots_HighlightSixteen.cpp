// STATUS: MATCH
// DOES: [Debug] Draws the cover ratings of the 16 blocks of an area.
// NAME: gaia::AIMap::Cover::DrawDebug
// Slots_HighlightSixteen: thiscall(key, arg), ret 8. Sister of 005e8aa0: 16 slots of 0xc bytes at +0xc, each gets
// Highlight(&bounds, arg) (0x608700) when Slot_Compute (0x5e8110) succeeds.
struct Key { int type; int index; };

struct Cell { char pad[0xc]; float f; char pad2[0x30]; };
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

struct Bounds {
    Bounds();                       // 0x5e6e40
    float v[8];
};

bool Slot_Compute(Key* key, int i, float f, Bounds* out);   // 0x5e8110

struct Slot {
    void Highlight(Bounds* b, int arg);   // 0x608700
    char pad[0xc];
};

struct Slots {
    char pad_0[0xc];
    Slot s[16];
    void HighlightSixteen(Key* key, int arg);
};

// FUNCTION: 005e8aa0
void Slots::HighlightSixteen(Key* key, int arg)
{
    int t = key->type;
    int index = key->index;
    AIMapData* m = g_world->map->p;
    int idx;
    if (t == 1 || t == 4 || t == 3) idx = 1;
    else idx = 0;
    float f = m->sections[idx].cells[index].f;
    for (int i = 0; i < 16; i++) {
        Bounds b;
        if (Slot_Compute(key, i, f, &b))
            s[i].Highlight(&b, arg);
    }
}
