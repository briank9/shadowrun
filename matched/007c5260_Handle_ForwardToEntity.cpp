// STATUS: MATCH
// DOES: [Input] Gives a button to the HUD; tells whether the HUD used it.
// NAME: sr::humanPlayer::ButtonToHud
struct Obj { bool send(int, float, float, int); };
struct Entry { Obj* obj; unsigned tag; };
extern Entry g_table[];

__forceinline Obj* resolve(volatile Entry* p, const volatile unsigned& handle) {
    Obj* obj = p->obj;
    unsigned tag = p->tag;
    volatile Entry e;
    unsigned current = handle;
    e.obj = obj;
    e.tag = tag;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = current;
    if (a == b)
        return e.obj;
    return 0;
}

struct Owner {
    char pad[0x690];
    unsigned handle;
    bool forward(int, float, float, int);
};

// FUNCTION: 007c5260
bool Owner::forward(int a, float b, float c, int d) {
    Obj* obj = resolve(&g_table[handle & 0xffff], handle);
    if (obj)
        return obj->send(a, b, c, d);
    return false;
}
