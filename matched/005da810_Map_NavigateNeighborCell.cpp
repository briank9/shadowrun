// STATUS: 98.0% only the load order of x (edx) and tx (ecx) before the GetCellIndex call is swapped
struct Cell {
    int f0, f4;
    int index;   // +0x08
    int map;     // +0x0c
    int f10[4];
    void CopyFrom(const Cell* o);   // 0x5e6eb0
};

int Grid_LookupTileFromOffset(int map, int off, int* x, int* y);

struct Map {
    char pad_0[0x14];
    int width;    // +0x14
    int depth;    // +0x18
    int height;   // +0x1c
    int GetCellIndex(int x, int z, int y);                     // 0x5d9170
    void ApplyCommand(int cell, int tile, int flag, Cell* c);  // 0x5da4a0
    bool NavigateNeighborCell(const Cell* from, Cell* to, int off, int dir);
};

// FUNCTION: 005da810
bool Map::NavigateNeighborCell(const Cell* from, Cell* to, int off, int dir)
{
    int tx, ty;
    to->CopyFrom(from);
    int idx = from->index;
    int x = idx % width;
    int layer = height * width;
    int z = idx / layer;
    int y = (idx % layer) / width;
    if (dir == 0)
        z--;
    else if (dir == 2)
        z++;
    if (z >= 0 && z < depth) {
        int m = from->map;
        tx = 0; ty = 0;
        int tile = Grid_LookupTileFromOffset(m, off, &tx, &ty);
        int cell = GetCellIndex(tx + x, z, ty + y);
        if (cell != -1) {
            ApplyCommand(cell, tile, 0, to);
            return true;
        }
    }
    return false;
}
