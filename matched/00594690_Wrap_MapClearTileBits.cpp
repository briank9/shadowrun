// STATUS: MATCH
// DOES: [AI] Clears all marks of one cell of the AI map.
// NAME: gaia::AIMap::Data::ClearCell_00594690
// FUNCTION: 00594690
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
    void Wrap_MapClearTileBits(Pos* p);
};

void Map::Wrap_MapClearTileBits(Pos* p)
{
    Tile* t = (Tile*)((char*)rows[p->x].base + (p->y << 6));
    t->Map_ClearTileBits(p);
}
