// STATUS: MATCH
// DOES: [HUD] Shows a message in the HUD of all players.
// NAME: HudRenderer::AddMessage
struct Obj {
    void notify(int, int, int, double);
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_handleTable[];

__forceinline Obj* resolve(volatile HandleEntry* slot, unsigned handle)
{
    Obj* ptr = slot->obj;
    unsigned tag = slot->tag;
    volatile HandleEntry entry;
    entry.obj = ptr;
    unsigned current = handle;
    entry.tag = tag;
    unsigned __int64 a = entry.tag;
    unsigned __int64 b = current;
    if (a == b)
        return entry.obj;
    return 0;
}

struct Slots {
    unsigned handles[4];
    void notifyActive(int, int, int, double);
};

// FUNCTION: 006f8a90
void Slots::notifyActive(int a, int b, int c, double time)
{
    for (int i = 0; i < 4; ++i) {
        __declspec(align(64)) Obj* obj = resolve(&g_handleTable[handles[i] & 0xffff], handles[i]);
        if (obj)
            obj->notify(a, b, c, time);
    }
}
