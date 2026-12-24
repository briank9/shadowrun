// STATUS: MATCH
// DOES: [AI] Finds the cell next to a given one in one of the eight directions.
// NAME: gaia::AIMap::Data::GetNeighbourCell
struct GridReq {
    int col;
    int row;
};

struct GridEntry {
    int base;
    int pad_4;
};

struct GridCell {
    void TryNeighborCell(GridReq* a, int b, int c, int d);
};

struct Grid {
    char pad_0[0x30];
    GridEntry table[1];
    void Thunk_TryNeighborCell(GridReq* a, int b, int c, int d);
};

// FUNCTION: 00594b20
void Grid::Thunk_TryNeighborCell(GridReq* a, int b, int c, int d) {
    GridCell* cell = (GridCell*)(table[a->col].base + (a->row << 6));
    cell->TryNeighborCell(a, b, c, d);
}
