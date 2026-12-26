// STATUS: MATCH
// DOES: [Physics] Takes a body out of an island: the last one takes its place; the island is marked for a check whether it falls apart.
// NAME: hkSimulationIsland_removeEntity
struct Pool;
struct Item {
    char pad_0[0x68];
    unsigned short index;
    char pad_6a[0x90 - 0x6a];
    Pool* pool;
};
struct Pool {
    char pad_0[0x27];
    unsigned char flags;
    char pad_28[0x4c - 0x28];
    Item** data;
    int count;
    void ReleaseIndex(Item* item);
};

// FUNCTION: 00ad1040
void Pool::ReleaseIndex(Item* item)
{
    Item** entries = *(Item** volatile*)&data;
    entries[item->index] = entries[count - 1];
    data[item->index]->index = item->index;
    --count;
    item->pool = 0;
    item->index = 0xffff;
    flags = (flags & ~2) | 1;
}
