// STATUS: MATCH
// FLAGS: /O1 /Gy
struct Listener {
    char pad[0x18];
    Listener* next;
    void remove(unsigned short);
};
extern Listener* g_listeners;
struct Slot {
    unsigned short id;
    int a, b;
};
struct Slots {
    Slot* entries;
    int count;
    void clearAtIndex(int index);
};

// FUNCTION: 00ba8d03
void Slots::clearAtIndex(int index) {
    if (index >= 0 && index < count) {
        for (Listener* p = g_listeners; p; p = p->next)
            p->remove(entries[index].id);
        entries[index].id = 0;
        entries[index].a = 0;
        entries[index].b = 0;
    }
}
