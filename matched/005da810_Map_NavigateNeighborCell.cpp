// STATUS: MATCH
// NAME: Grid::GetNeighbourCell
// DOES: [AI] Finds the map cell next to a given one in one of the eight directions, on the same layer or one above or below, and hands it to the setter of the new position. Returns false when that would leave the map.
struct CellRef {
    int d0, d4;
    int index;   // +8
    int tile;    // +0xc
    int dir;     // +0x10
    int d14, d18, d1c;
    void CopyFrom(const CellRef* o);
};

int Grid_LookupTileFromOffset(int tile, int dir, int* ox, int* oy);

struct Grid {
    char pad_0[0x14];
    int width;   // +0x14
    int layers;  // +0x18
    int height;  // +0x1c
    int GetCellIndex(int x, int layer, int y);
    int CellAt(int x, int l, int y, int ox, int oy) { return GetCellIndex(ox + x, l, oy + y); }
    void ApplyCommand(int cell, int tile, int res, CellRef* out);
    bool GetNeighbourCell(const CellRef* src, CellRef* out, int dir, int mode);
};

// 005d9170; the original compiler could see this body, as in the sibling 005da6c0: it decides the order in which ox and col are loaded for the call
__declspec(noinline) int Grid::GetCellIndex(int x, int layer, int y)
{
    if (x >= width || x < 0)
        return -1;
    if (layer >= layers || layer < 0 || y >= height || y < 0)
        return -1;
    return (height * layer + y) * width + x;
}

// FUNCTION: 005da810
bool Grid::GetNeighbourCell(const CellRef* src, CellRef* out, int dir, int mode)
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
    int from = src->tile;
    int ox = 0;
    int oy = 0;
    int tile = Grid_LookupTileFromOffset(from, dir, &ox, &oy);
    int cell = CellAt(col, layer, row, ox, oy);
    if (cell == -1)
        return false;
    ApplyCommand(cell, tile, 0, out);
    return true;
}
