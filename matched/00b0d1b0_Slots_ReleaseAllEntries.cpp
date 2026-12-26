// STATUS: MATCH
// DOES: [Physics] Gives all contact points of a list back to the contact manager and empties it.
// NAME: hkGskManifold_cleanup
struct Slot {
    unsigned short data;
    unsigned short id;
    int reserved;
};
struct Slots {
    unsigned char first, last, count, pad;
    Slot entries[1];
};
struct Manager {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void Release(unsigned short, void*);
};

// FUNCTION: 00b0d1b0
void Slots_ReleaseAllEntries(Slots* slots, Manager* manager, void* context) {
    for (unsigned i = 0; i < slots->count; ++i) {
        unsigned short id = slots->entries[i].id;
        if (id != 0xffff)
            manager->Release(id, context);
    }
    slots->count = 0;
    slots->first = 0;
    slots->last = 0;
}
