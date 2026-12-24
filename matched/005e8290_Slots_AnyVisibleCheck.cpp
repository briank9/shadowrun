// STATUS: MATCH
// DOES: [AI] Probably: asks the 16 blocks of an area whether one of them has changed; the test itself always says no.
// NAME: gaia::AIMap::Area::IsAnyBlockChanged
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
    bool Check(Bounds* b);          // 0x5fcb00
    char pad[0x38];
};

struct Slots {
    Slot s[16];
    bool AnyVisibleCheck(Key* key);
};

// FUNCTION: 005e8290
bool Slots::AnyVisibleCheck(Key* key)
{
    bool any = false;
    int t = key->type;
    int index = key->index;
    AIMapData* m = g_world->map->p;
    int idx;
    if (t == 1 || t == 4 || t == 3) idx = 1;
    else idx = 0;
    float f = m->sections[idx].cells[index].f;
    for (int i = 0; i < 16; i++) {
        Bounds b;
        if (Slot_Compute(key, i, f, &b) && s[i].Check(&b))
            any = true;
    }
    return any;
}
