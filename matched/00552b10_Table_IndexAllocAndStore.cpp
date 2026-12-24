// STATUS: MATCH
// DOES: [Rendering] Adds a 4-byte value of the parameter kind 12 to a group of shader parameters.
// NAME: ParameterScope::AddType12
struct Entry { int value; char pad[12]; };
struct Slot { unsigned short index; };
struct Manager {
    char pad[0x264];
    Entry* entries;
    Slot* Allocate(unsigned short*, int, int, int);
};
struct Table {
    char pad[8];
    unsigned short start, count;
    Slot* IndexAllocAndStore(Manager*, int, int);
};

// FUNCTION: 00552b10
Slot* Table::IndexAllocAndStore(Manager* manager, int type, int value) {
    unsigned short index;
    Slot* slot = manager->Allocate(&index, type, 12, 1);
    if (slot) {
        if (!count) start = index;
        ++count;
        manager->entries[slot->index].value = value;
        return slot;
    }
    return 0;
}
