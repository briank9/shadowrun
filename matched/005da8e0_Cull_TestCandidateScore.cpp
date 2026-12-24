// STATUS: MATCH
// DOES: [AI] Tells whether the ground of a cell fits a point, so that the point is not below it.
// NAME: gaia::AIMap::Grid::IsCellUsable
struct Vec3 { float x, y, z; };

struct Unit {                         // 0x74 bytes
    void GetPos(Vec3* a, Vec3* b);    // 0x522930
    char pad[0x74];
};

struct TileEntry {                    // 0x38 bytes
    unsigned short mask;              // +0
    unsigned short f2, f4, f6;
    unsigned short words[16];         // +8
    unsigned char bytes[16];          // +0x28
    int IsActive(int bit) {
        if ((mask & (1 << bit)) && (words[bit] & 0xfff) != 0xfff)
            return 1;
        return 0;
    }
};

struct Tile {                         // 900 bytes
    TileEntry e[16];
    char tail[4];
};

struct TileMgr {
    char pad_0[0x18];
    Tile* tiles;                      // +0x18
    char pad_1c[0xf8 - 0x1c];
    Unit* units;                      // +0xf8
};

struct Game {
    char pad_0[0x3c0];
    TileMgr** mgr;                    // +0x3c0
};
extern Game* g_game;                  // 0x1279d80

struct Candidate {
    char pad_0[8];
    int tile;                         // +8
    int entry;                        // +0xc
    int bit;                          // +0x10
    int pad_14;
    float base;                       // +0x18
};

struct Culler {
    int unit;                         // +0
    int pad_4;
    float distW;                      // +8
    int pad_c;
    float bitW;                       // +0x10
    int n14;                          // +0x14
    int pad_18;
    int n1c;                          // +0x1c
    short* ids;                       // +0x20
    unsigned char TestCandidateScore(Candidate* c);
};

// FUNCTION: 005da8e0
unsigned char Culler::TestCandidateScore(Candidate* c) {
    int q = c->tile / (n1c * n14);
    TileMgr* mg = *g_game->mgr;
    TileEntry* e = &mg->tiles[ids[c->tile]].e[c->entry];
    float w = (e->bytes[c->bit] & 0x7f) * bitW;
    Vec3 a, b;
    mg->units[unit].GetPos(&b, &a);
    float s = a.y + w;
    s = s + distW * q;
    if (s - c->base > 0.10000000149011612)
        return 0;
    return e->IsActive(c->bit);
}
