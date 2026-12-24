// STATUS: MATCH
// DOES: [AI] Probably: tells whether a cell of a special kind has enough neighbours that can be walked on.
// NAME: gaia::AIMap::Grid::HasEnoughNeighbours
struct Cell {
    int type, level, area, tile, slot;
    int extra[3];
    Cell();
    Cell(const Cell& c) {
        slot = c.slot;
        tile = c.tile;
        area = c.area;
        level = c.level;
        type = c.type;
    }
    bool operator==(const Cell& other) const;
    bool operator!=(const Cell& other) const;
};

struct Tile {
    int mask, flags;
    unsigned short entries[16];
    char pad[16];
    bool Check(int slot, unsigned id, unsigned* flags);
};
struct Area {
    Tile tiles[16];
    int extra;
};
struct Level {
    char pad[0x20];
    short* map;
    char tail[0x1c];
};
struct LevelSet {
    Level* levels;
    int count;
};
struct Grid {
    char pad[0x18];
    Area* areas;
    char pad1c[0x14];
    LevelSet sets[2];

    __forceinline unsigned short TileId(Cell c) const {
        int set = (c.type == 1 || c.type == 4 || c.type == 3) ? 1 : 0;
        int area = sets[set].levels[c.level].map[c.area];
        return areas[area].tiles[c.tile].entries[c.slot] & 0xfff;
    }
    void Neighbor(const Cell& from, Cell& to, int direction, int mode);
};
struct World { char pad[0x3c0]; Grid** grid; };
extern World* g_world;
extern unsigned g_flags;
inline Grid* GetGrid() { return *g_world->grid; }

struct Map {
    char pad[0x20];
    short* areaMap;
    __forceinline bool CanCheck(int index, int tile, int slot, unsigned id, unsigned* flags) {
        int row = areaMap[index];
        return GetGrid()->areas[row].tiles[tile].Check(slot, id, flags);
    }
    bool Check(const Cell& c, unsigned id, unsigned* flags);
    bool Tile_HasEnoughNeighbors(const Cell& from);
};

// FUNCTION: 005dace0
bool Map::Tile_HasEnoughNeighbors(const Cell& from)
{
    Cell neighbor;
    int special = from.type == 1;
    int valid = 0;
    if (CanCheck(from.area, from.tile, from.slot, 0xff3, &g_flags)) {
        if (GetGrid()->TileId(from) >= 0xfef)
            return false;
        for (int i = 0; i < 8; ++i) {
            GetGrid()->Neighbor(from, neighbor, i, 1);
            if (from == neighbor)
                GetGrid()->Neighbor(from, neighbor, i, 2);
            if (from != neighbor) {
                if (GetGrid()->TileId(neighbor) == 0xff1)
                    ++special;
                else if (Check(neighbor, 0xff3, &g_flags))
                    ++valid;
            }
        }
    }
    return special >= 3 && valid >= 2;
}
