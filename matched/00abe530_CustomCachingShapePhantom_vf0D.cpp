// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Has the stored agents of all bodies near the phantom look for the closest points.
// NAME: hkCachingShapePhantom_getClosestPoints
struct Context { int words[5]; };
struct World { char pad[0x68]; Context *context; };
struct Listener {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void Notify(void *, void *, Context *, void *);
};
struct Entry { Listener *listener; void *object; };
struct Phantom {
    char pad[8];
    World *world;
    int unused;
    char shape[0x130 - 0x10];
    Entry *entries;
    int count;
    void vf0D(void *);
};

// FUNCTION: 00abe530
void Phantom::vf0D(void *arg) {
    Context ctx = *world->context;
    for (int i = count - 1; i >= 0; --i) {
        Entry &e = entries[i];
        e.listener->Notify(shape, e.object, &ctx, arg);
    }
}
