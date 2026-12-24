// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Rendering] Adds a value of two numbers to a group of shader parameters.
// NAME: ParameterScope::AddVector2_005529e0
struct Pair { int a; int b; };
struct Entry { Pair p; char pad[8]; };
struct Slot { unsigned short index; };
struct Manager {
    char pad[0x264];
    Entry* entries;
    Slot* Allocate(unsigned short*, int, int, int);
};
struct Table {
    char pad[8];
    unsigned short start, count;
    Slot* Fn(Manager*, int, const Pair*);
};
// FUNCTION: 005529e0
Slot* Table::Fn(Manager* manager, int type, const Pair* value) {
    unsigned short index;
    Slot* slot = manager->Allocate(&index, type, 4, 1);
    if (slot) {
        if (!count) start = index;
        ++count;
        manager->entries[slot->index].p = *value;
        return slot;
    }
    return 0;
}
