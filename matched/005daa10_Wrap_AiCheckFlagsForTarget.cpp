// STATUS: MATCH
// DOES: [AI] Checks whether a cell of an AI map grid has a given zone code.
// NAME: gaia::AIMap::Grid::CheckCell
struct Entry {
    int data[14];
    bool Check(int, __int64);
};
struct Row {
    Entry entries[16];
    int pad;
};
struct Table { int pad[6]; Row* rows; };
struct Global { int pad[240]; Table** table; };
extern Global* g_data;
struct Key { int x, y, row, slot, index; };
struct Context {
    int pad[8];
    short* remap;
    bool Check(const Key& key, __int64 a);
};
// FUNCTION: 005daa10
bool Context::Check(const Key& key, __int64 a) {
    int slot = key.slot;
    int index = key.index;
    Row* row = &(*g_data->table)->rows[remap[key.row]];
    return row->entries[slot].Check(index, a);
}
