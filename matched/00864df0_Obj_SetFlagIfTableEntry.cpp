// STATUS: MATCH
// DOES: [Tech] Probably: ends the time of the hologram and marks its character for it.
// NAME: sr::Hologram::EndTime
struct Obj {
    char pad[0xd8];
    bool enabled;
};
struct Entry { Obj* obj; unsigned tag; };
extern Entry g_table[];

__forceinline Obj* resolve(volatile Entry* p, const volatile unsigned& handle) {
    Obj* obj = p->obj;
    unsigned tag = p->tag;
    volatile Entry e;
    e.obj = obj;
    unsigned current = handle;
    e.tag = tag;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = current;
    if (a == b)
        return e.obj;
    return 0;
}

struct Target {
    char pad[0xf9c];
    int flag;
};
struct Link { Target* get(); };
struct Owner {
    char pad[0x1c];
    unsigned handle;
    char gap[8];
    Link link;
    char tail[0x80 - 0x29];
    float time;
    void reset(Target*);
};

// FUNCTION: 00864df0
void Owner::reset(Target* target) {
    if (!target)
        target = link.get();
    Obj* obj = resolve(&g_table[handle & 0xffff], handle);
    if (obj->enabled)
        target->flag = 1;
    time = 0.0f;
}
