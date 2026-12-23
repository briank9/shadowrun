// STATUS: MATCH
// DOES: [AI] Rates the cover around a map position: probes 16 neighbouring cells, then packs the best rating for each of 8 directions and 3 height phases.
struct Vec3 { float x, y, z; };
struct Bounds {
    int count, first, last, a, b;
    Vec3 limit;
    Bounds();                                                     // 0x005e6e40
};
struct Key { int type; int index; int pad[3]; Vec3 pos; };
struct Cell { char pad_0[0xc]; float size; char pad_10[0x30]; };
struct Section { Cell* cells; int n; };
struct AIMapData {
    char pad_0[0x30];
    Section sections[2];
    float CellSize(int type, int index) const {
        int i = (type == 1 || type == 4 || type == 3) ? 1 : 0;
        return sections[i].cells[index].size;
    }
};
struct NodeRef { AIMapData* p; };
struct World { char pad_0[0x3c0]; NodeRef* map; };
extern World* g_world;                                            // 0x01279d80

bool Slot_Compute(Key* key, int i, float f, Bounds* out);         // 0x005e8110

struct PackedWord {
    unsigned v;
    void SetNibble(int dir, int best, unsigned side, unsigned blocked);   // 0x00608e10
};
struct Glyph {
    unsigned words[3];
    void Draw(Bounds* p);                                         // 0x006084b0
    int Get(int dir, int phase, int* side, int* blocked);         // 0x006083a0
};
struct CoverRating {
    PackedWord result[3];
    Glyph around[16];
    void Compute(Key* key);
};

// FUNCTION: 005e87a0
void CoverRating::Compute(Key* key) {
    int index = key->index;
    int type = key->type;
    AIMapData* m = g_world->map->p;
    float size = m->CellSize(type, index);
    for (int i = 0; i < 16; i++) {
        Bounds b;
        if (Slot_Compute(key, i, size, &b))
            around[i].Draw(&b);
    }
    for (int phase = 0; phase < 3; phase++) {
        result[phase].v = 0;
        for (int dir = 0; dir < 8; dir++) {
            int best = 0;
            int side = 0;
            int blocked = 1;
            for (int i = 0; i < 16; i++) {
                int s, bl;
                int r = around[i].Get(dir, phase, &s, &bl);
                if (r >= best) {
                    best = r;
                    if (s == 1) side = 1;
                    if (bl == 0) blocked = 0;
                }
            }
            result[phase].SetNibble(dir, best, side, blocked);
        }
    }
}
