// STATUS: MATCH
// DOES: [AI] Checks whether the cell at a point has a given zone code.
// NAME: gaia::AIMap::Grid::CheckCellAt
struct Cell {
    char pad[56];
    void Dispatch(int, int, int);
};
struct Block {
    Cell cells[16];
    int field;
};
struct Data { char pad[0x18]; Block* blocks; };
struct Manager { char pad[0x3c0]; Data** data; };
extern Manager* g_manager;
struct Lookup {
    int pad[2];
    int slot; volatile int cell, value;
    int pad2[3];
    Lookup();
};
struct Obj {
    char pad[0x20];
    short* indices;
    void Init(int, Lookup*, int);
    void InitAndDispatch(int, int, int);
};

// FUNCTION: 005dc440
void Obj::InitAndDispatch(int id, int a, int b) {
    Lookup info;
    Init(id, &info, 0);
    Block& block = (*g_manager->data)->blocks[indices[info.slot]];
    block.cells[info.cell].Dispatch(info.value, a, b);
}
