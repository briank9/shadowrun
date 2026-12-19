// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /GS-
struct Listener {
    virtual void v0(void* ev);
};
struct Arr {
    Listener** data;
    int size;
};
struct World {
    char pad[0x178];
    Arr listeners;
};
struct Event {
    char pad[0xc];
    void* source;
};
void compactArr(Arr* a);
// FUNCTION: 00acc820
void hk_00acc820(World* w, Event* ev) {
    ev->source = 0;
    for (int i = w->listeners.size - 1; i >= 0; --i) {
        if (w->listeners.data[i]) {
            w->listeners.data[i]->v0(ev);
        }
    }
    compactArr(&w->listeners);
}
