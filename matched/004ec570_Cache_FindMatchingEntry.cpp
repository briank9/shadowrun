// STATUS: MATCH
// DOES: [Player] Finds a player on this machine by the number of the player, 0 to 3.
// NAME: sr::ObjectManager::FindLocalPlayer
struct Entry {
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3();
    virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7();
    virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11();
    virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15();
    virtual void f16(); virtual void f17(); virtual void f18();
    virtual bool valid();
    char pad[0xfc];
    int id;
};
struct __declspec(align(8)) Iterator {
    void* list;
    int index;
    Iterator(void* p) : list(p), index(0) { init(); }
    void init();
    Entry* current();
    void advance();
};
struct Cache {
    char pad[0x9c];
    int entries;
    Entry* find(const int&);
};

// FUNCTION: 004ec570
Entry* Cache::find(const int& id)
{
    Iterator it(&entries);
    while (Entry* entry = it.current()) {
        it.advance();
        if (entry->valid() && entry->id == id)
            return entry;
    }
    return 0;
}
