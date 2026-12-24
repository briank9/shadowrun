// STATUS: MATCH
// DOES: [AI] Finds an open cell at a point or a few cells around it.
// NAME: gaia::AIMap::Grid::FindOpenCellNear
struct Target {
    int pad[2], area, cell, id, extra[3];
    Target();
    Target& operator=(const Target&);
};
struct Cell {
    unsigned short mask;
    unsigned short pad[3];
    unsigned short slots[24];
    __forceinline bool occupied(int id) const {
        return (mask & (1u << id)) && (slots[id] & 0xfff) != 0xfff;
    }
};
struct Block {
    Cell cells[16];
    int tail;
};
struct RowTable { char pad[0x18]; Block* tiles; };
struct World { char pad[0x3c0]; RowTable** tables; };
extern World* g_world;

struct Tile {
    char pad[0x20];
    short* areaMap;
    bool TryNeighborCell(const Target*, Target*, int, int);
    __forceinline bool occupied(const Target& t) const {
        Block& b = (*g_world->tables)->tiles[areaMap[t.area]];
        return b.cells[t.cell].occupied(t.id);
    }
    bool IsOccupiedNearby(const Target&, Target&);
};

// FUNCTION: 005dc050
bool Tile::IsOccupiedNearby(const Target& from, Target& to) {
    to = from;
    bool found = false;
    if (!occupied(to)) {
        Target t;
        for (int i = 0; i < 8; ++i) {
            if (TryNeighborCell(&to, &t, i, 1) && occupied(t)) {
                to = t;
                return true;
            }
        }
        for (int i = 0; i < 8; ++i) {
            if (TryNeighborCell(&to, &t, i, 1) &&
                TryNeighborCell(&t, &t, i, 1) &&
                TryNeighborCell(&t, &t, i, 1) && occupied(t)) {
                to = t;
                found = true;
            }
        }
        return found;
    }
    return true;
}
