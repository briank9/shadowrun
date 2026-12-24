// STATUS: MATCH ref-form store on the 2nd and (`{ unsigned short& q = e.f2; q &= mask; }`) pins push 0xfff after it
// DOES: [AI] Clears all marks of one cell of an AI map grid.
// NAME: gaia::AIMap::Grid::ClearCellMarks
struct TileSub {
    void SetWord(int idx, int v);     // 0x5d8ce0
    void SetFlag15(int idx);          // 0x5d8cf0
    void SetBit14(int idx);           // 0x5d8d00
};

struct TileEntry {                    // 0x38 bytes
    unsigned short f0, f2, f4, f6;
    TileSub s;                        // +8
    char rest[0x38 - 9];
    void Reset(int bit) { s.SetWord(bit, 0xfff); s.SetFlag15(bit); s.SetBit14(bit); }
};

struct Tile {                         // 900 bytes
    TileEntry e[16];
    char tail[4];
    Tile(const Tile& o);              // 0x5d1e00
};

struct TileMgr {
    char pad_0[0x18];
    Tile* tiles;                      // +0x18
    void DecCount(int id);            // 0x5946b0
    short Add(Tile* t);               // 0x5954d0
};

struct Game {
    char pad_0[0x3c0];
    TileMgr** mgr;                    // +0x3c0
};
extern Game* g_game;                  // 0x1279d80

struct TileMsg {
    char pad_0[8];
    int tile;                         // +8
    int entry;                        // +0xc
    int bit;                          // +0x10
};

struct MapObj {
    char pad_0[0x20];
    short* ids;                       // +0x20
    void ClearTileBits(TileMsg* m);
};

// FUNCTION: 005da3a0
void MapObj::ClearTileBits(TileMsg* m) {
    Tile t((*g_game->mgr)->tiles[ids[m->tile]]);
    int bit = m->bit;
    TileEntry& e = t.e[m->entry];
    int mask = ~(1 << bit);
    e.f0 &= mask;
    { unsigned short& q = e.f2; q &= mask; }
    e.Reset(bit);
    e.f4 &= mask;
    e.f6 &= mask;
    (*g_game->mgr)->DecCount(ids[m->tile]);
    TileMgr* mg = *g_game->mgr;
    short* dst = &ids[m->tile];
    *dst = mg->Add(&t);
}
