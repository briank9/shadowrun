// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /GS-
struct Listener {
    virtual void v0(void* ev);
};
struct SmallArr {
    Listener** data;
    unsigned short size;
};
struct Entity {
    char pad[0x1d0];
    SmallArr listeners;
};
struct Event {
    char pad[0xc];
    Entity* source;
};
void compactShort(SmallArr* a);
// FUNCTION: 00acc2e0
void hk_00acc2e0(Entity* e, Event* ev) {
    ev->source = e;
    for (int i = e->listeners.size - 1; i >= 0; --i) {
        if (e->listeners.data[i]) {
            e->listeners.data[i]->v0(ev);
        }
    }
    compactShort(&e->listeners);
}
