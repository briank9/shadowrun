// STATUS: MATCH (automatch: twin of 006acdc0)
struct Grid {
    char pad_0[0xe0];
    int* base;
    char pad_e4[0xfc - 0xe4];
    unsigned char col;
    char pad_fd[0x144 - 0xfd];
    unsigned short stride;
    int GetCellAddress(int row);
};

// FUNCTION: 006c3780
int Grid::GetCellAddress(int row)
{
    return (int)((char*)base + 4 * ((unsigned)stride * row + col));
}
