// STATUS: MATCH
struct Table {
    char pad_0[0xe0];
    int* base;
    char pad_e4[0x134 - 0xe4];
    unsigned short stride;
    char pad_136[0x140 - 0x136];
    unsigned char col;
    int GetEntryPtr(int row);
};

// FUNCTION: 006ba0f0
int Table::GetEntryPtr(int row)
{
    return (int)((char*)base + 4 * ((unsigned)stride * row + col));
}
