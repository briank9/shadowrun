// STATUS: MATCH
// DOES: [AI] Returns the AI map node with a given number.
// NAME: gaia::AIMap::Node::FromId
struct Entry { char data[0x160]; };
struct Block {
    char pad[0x30];
    Entry* items;
    char pad2[12];
};
struct Group { Block* blocks; int count; };
struct Table {
    char pad[0x30];
    Group groups[2];
};
struct Manager {
    char pad[0x3c0];
    Table** table;
};
extern Manager* g_manager;

// FUNCTION: 005eab80
Entry* Lookup_EntryAddrFromHandle(unsigned handle) {
    unsigned block = (handle >> 25) & 15;
    unsigned type = handle >> 29;
    unsigned index = handle & 0x1ffffff;
    Table* table = *g_manager->table;
    int group = (type == 1 || type == 4 || type == 3) ? 1 : 0;
    return &table->groups[group].blocks[block].items[index];
}
