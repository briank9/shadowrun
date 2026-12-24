// STATUS: MATCH
// DOES: [HUD] Takes a panel out of the HUD and clears the quick access to it.
// NAME: sr::HUDWindow::RemovePanel
extern int g_first, g_second, g_third;
struct Type { bool isA(int); };
struct Entry {
    int pad[2];
    Type* type;
    int pad2[3];
    void* owner;
};
struct Cache {
    int pad[5];
    void remove(Entry*);
};
struct Context {
    char pad[0x5C];
    Cache cache;
    Entry *first, *second, *third;
    void remove(Entry*);
};

// FUNCTION: 0078cb00
void Context::remove(Entry* entry) {
    cache.remove(entry);
    entry->owner = 0;
    if (entry->type->isA(g_first))
        first = 0;
    else if (entry->type->isA(g_second))
        second = 0;
    else if (entry->type->isA(g_third))
        third = 0;
}
