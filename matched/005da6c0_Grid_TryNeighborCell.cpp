// STATUS: MATCH
// DOES: [AI] Finds the map cell next to a given one in one of the eight directions, on the same layer or one above or below, and fills in the new position (cell, tile and turn). Returns false when that would leave the map.
struct CellRef {
    int d0, d4;
    int index;   // +8
    int tile;    // +0xc
    int dir;     // +0x10
    int d14, d18, d1c;
    void CopyFrom(const CellRef* o);
};

int Grid_ResolveNeighbour(int dir, int p, int* dx, int* dy);
int Grid_LookupTileFromOffset(int tile, int dir, int* ox, int* oy);

struct Grid {
    char pad_0[0x14];
    int width;   // +0x14
    int layers;  // +0x18
    int height;  // +0x1c
    int GetCellIndex(int x, int layer, int y);
    int CellAt(int x, int l, int y, int ox, int oy) { return GetCellIndex(ox + x, l, oy + y); }
    void ApplyCommand(int cell, int tile, int res, CellRef* out);
    bool TryNeighborCell(CellRef* src, CellRef* out, int p, int mode);
};

// 005d9170; the original compiler could see this body: it decides the order in which row and oy are loaded for the call
__declspec(noinline) int Grid::GetCellIndex(int x, int layer, int y)
{
    const int* __restrict w = &width;
    if (x >= width || x < 0)
        return -1;
    if (layer >= layers || layer < 0 || y >= height || y < 0)
        return -1;
    return (height * layer + y) * *w + x;
}

// FUNCTION: 005da6c0
bool Grid::TryNeighborCell(CellRef* src, CellRef* out, int p, int mode)
{
    out->CopyFrom(src);
    int idx = src->index;
    int col = idx % width;
    int plane = height * width;
    int layer = idx / plane;
    int row = (idx % plane) / width;
    if (mode == 0)
        layer--;
    else if (mode == 2)
        layer++;
    if (layer < 0 || layer >= layers)
        return false;
    int dx = 0;
    int dy = 0;
    int ox = 0;
    int oy = 0;
    int dir = src->dir;
    int res = Grid_ResolveNeighbour(dir, p, &dx, &dy);
    int tile = src->tile;
    int dummy;
    if (dx == 1)
        tile = Grid_LookupTileFromOffset(tile, 2, &ox, &dummy);
    else if (dx == -1)
        tile = Grid_LookupTileFromOffset(tile, 6, &ox, &dummy);
    if (dy == 1)
        tile = Grid_LookupTileFromOffset(tile, 0, &dummy, &oy);
    else if (dy == -1)
        tile = Grid_LookupTileFromOffset(tile, 4, &dummy, &oy);
    int cell = CellAt(col, layer, row, ox, oy);
    if (cell == -1)
        return false;
    ApplyCommand(cell, tile, res, out);
    return true;
}
