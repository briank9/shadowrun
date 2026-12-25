// STATUS: MATCH - second read goes through a __restrict local, so cl does not reuse the first load
// DOES: [AI] Returns the index of a cell in a grid from its three coordinates, or -1 if it lies outside.
struct Grid {
    int pad_0[5];
    int width;
    int height;
    int depth;
    int GetCellIndex(int x, int y, int z) const;
};

// FUNCTION: 005d9170
int Grid::GetCellIndex(int x, int y, int z) const
{
    const int* __restrict w = &width;
    if (x >= width || x < 0)
        return -1;
    if (y >= height || y < 0 || z >= depth || z < 0)
        return -1;
    return (depth * y + z) * *w + x;
}
