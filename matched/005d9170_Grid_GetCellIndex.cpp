// STATUS: 48.7% width reload into ecx instead of imul memory operand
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
    if (x >= width || x < 0)
        return -1;
    if (y >= height || y < 0 || z >= depth || z < 0)
        return -1;
    return (depth * y + z) * *(const volatile int*)&width + x;
}
