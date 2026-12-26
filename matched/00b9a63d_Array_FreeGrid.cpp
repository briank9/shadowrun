// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Frees the keys of a timeline track with their property values.
// NAME: XuiKeyTable_Free
struct Cell { char data[0x14]; };
struct Row {
    char reserved[0x18];
    Cell* cells;
};
extern void __stdcall FreeCell(Cell*);
extern void __stdcall Free(void*);

// FUNCTION: 00b9a63d
void __stdcall Array_FreeGrid(Row* grid, int rows, int columns) {
    if (!grid)
        return;
    for (int i = 0; i < rows; ++i) {
        if (grid[i].cells) {
            for (int j = 0; j < columns; ++j)
                FreeCell(&grid[i].cells[j]);
        }
    }
    Free(grid);
}
