// STATUS: 87.2% Same size and loop, virtual target loaded after arguments through eax instead of earlier through edx
// FLAGS: /O2 /Gy
struct Context { int words[5]; };
struct World { char pad[0x68]; Context *context; };
struct Result { int unused; bool done; };
struct Listener {
    virtual void vf0();
    virtual void vf1();
    virtual void Notify(void *, void *, Context *, Result *);
};
struct Entry {
    Listener *listener;
    void *object;
    Entry(const Entry &e) : listener(e.listener), object(e.object) {}
};
struct Phantom {
    char pad[8];
    World *world;
    int unused;
    char shape[0x130 - 0x10];
    Entry *entries;
    int count;
    void vf0E(Result *);
};

// FUNCTION: 00abe5a0
void Phantom::vf0E(Result *arg) {
    Context ctx = *world->context;
    for (int i = count - 1; i >= 0; --i) {
        Entry e(entries[i]);
        e.listener->Notify(shape, e.object, &ctx, arg);
        if (arg->done) break;
    }
}
