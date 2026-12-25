// STATUS: MATCH
// DOES: [Particles] Returns the sum of the 32-bit value at offset 0xe0 of the object and the sum of the 16-bit value at offset 0x134 of the object times the given value and the byte at offset 0x140 of the object times 4.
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
