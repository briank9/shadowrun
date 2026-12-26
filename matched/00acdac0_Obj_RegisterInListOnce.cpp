// STATUS: MATCH
// DOES: [Physics] Marks an island as one that should stay awake and enters it in the list of changed islands.
// NAME: hkWorldOperationUtil_markIslandActive
struct Object {
    char pad[0x22];
    unsigned short index;
    char reserved, a, b, c;
    unsigned char flags;
};
struct List;
void Grow(List*, unsigned);
struct List {
    Object** items;
    int count, capacity;
    void Add(Object* p) {
        if (count == (capacity & 0x3fffffff)) Grow(this, sizeof p);
        items[count++] = p;
    }
};
struct Manager {
    char pad[0x40];
    List list;
};

// FUNCTION: 00acdac0
void RegisterInListOnce(Manager* manager, Object* p) {
    p->flags = (p->flags & ~8) | 4;
    p->b = 0;
    p->a = 0;
    if (p->index == 0xffff) {
        p->index = (unsigned short)manager->list.count;
        manager->list.Add(p);
    }
}
