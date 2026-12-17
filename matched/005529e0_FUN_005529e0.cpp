// STATUS: 17.3% differs
struct Entry { int a; int b; char pad[8]; };
struct Slot { unsigned short index; };
struct Manager {
    char pad[0x264];
    Entry* entries;
    Slot* Allocate(unsigned short*, int, int, int);
};
struct Pair { int a; int b; };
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
        if (!count) start = (unsigned short)type;
        ++count;
        Entry* e = &manager->entries[slot->index];
        e->a = value->a;
        e->b = value->b;
        return slot;
    }
    return 0;
}
