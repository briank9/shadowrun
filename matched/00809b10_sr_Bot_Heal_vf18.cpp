// STATUS: MATCH
// DOES: [AI] Notes the time when a bot found no way to a healing place, so that it waits before it tries again.
// NAME: sr::Bot_Heal::OnNoPath
struct State {
    char pad[0xa68];
    int active;
};
struct Data {
    volatile int type;
    char pad[0x74 - 4];
    State *normal, *alternate;
};
struct Obj {
    char pad[0x30];
    double time;
    Data* data();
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

struct Bot_Heal {
    char pad[0x20];
    unsigned handle;
    char gap[0x44 - 0x24];
    float start;
    void vf18(int);
};

// FUNCTION: 00809b10
void Bot_Heal::vf18(int) {
    Obj* obj = resolve(&g_table[handle & 0xffff], handle);
    Data* data = obj->data();
    State* state = data->type == 6 ? data->alternate : data->normal;
    if (state->active)
        start = (float)obj->time;
}
