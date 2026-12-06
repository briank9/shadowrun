// STATUS: 34.5% original tail-jumps (jmp 0x5e1de0) with the arg slot rewritten; ours keeps a call+pop+ret 4 (no tail call produced)
// FUNCTION: 005946f0
struct Pos {
    int x;
    int y;
};

struct Tile {
    char pad_0[0x40];
    void ctor_dtor(Pos* p);
};

struct Row {
    Tile* base;
    int pad_4;
};

struct Map {
    char pad_0[0x30];
    Row rows[1];
    void AIMap_PositionInfo_Dtor(Pos* p);
};

void Map::AIMap_PositionInfo_Dtor(Pos* p)
{
    Tile* t = (Tile*)((char*)rows[p->x].base + (p->y << 6));
    t->ctor_dtor(p);
}
