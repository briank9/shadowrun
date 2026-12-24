// STATUS: MATCH (automatch: twin of 00594690)
// DOES: [AI] Clears all marks of one cell of the AI map.
// NAME: gaia::AIMap::Data::ClearCell_00594640
// FUNCTION: 00594640
struct Pos {
    int x;
    int y;
};

struct Tile {
    char pad_0[0x40];
    void Map_ClearTileBits(Pos* p);
};

struct Row {
    Tile* base;
    int pad_4;
};

struct Map {
    char pad_0[0x30];
    Row rows[1];
    void FUN_00594640(Pos* p);
};

void Map::FUN_00594640(Pos* p)
{
    Tile* t = (Tile*)((char*)rows[p->x].base + (p->y << 6));
    t->Map_ClearTileBits(p);
}
