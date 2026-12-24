// STATUS: MATCH
// DOES: [Rendering] Adds a whole number to a group of shader parameters.
// NAME: ParameterScope::AddInt
struct Entry { int value; char pad[12]; };
struct Slot { unsigned short index; };
struct Manager {
    char pad[0x264];
    Entry* entries;
    Slot* Allocate(unsigned short*, int, int, int);
};
struct Slots {
    char pad[8];
    unsigned short start, count;
    Slot* Add(Manager*, int, int);
};

// FUNCTION: 00552ab0
Slot* Slots::Add(Manager* manager, int type, int value) {
    unsigned short index;
    Slot* slot = manager->Allocate(&index, type, 10, 1);
    if (slot) {
        if (!count) start = index;
        ++count;
        manager->entries[slot->index].value = value;
        return slot;
    }
    return 0;
}
