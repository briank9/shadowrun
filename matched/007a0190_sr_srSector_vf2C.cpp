// STATUS: 87.8% tail dispatch picks edx before stack restore instead of eax after restore
namespace sr {
struct Obj {
    struct Table {
        void* pad[0xb0 / 4];
        int (__thiscall *Query)(Obj*);
    } *vt;
};
struct Entry { Obj* obj; unsigned tag; };
extern Entry g_handles[];
__forceinline Obj* Resolve(volatile Entry* p, const unsigned& h) {
    Obj* obj = p->obj;
    unsigned tag = p->tag;
    unsigned handle = h;
    volatile Entry e;
    e.obj = obj;
    e.tag = tag;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = handle;
    if (a == b) return e.obj;
    return 0;
}

struct World {
    char pad[0x9c];
    unsigned handle;
};
extern World* g_world;
struct srSector { int vf2C(); };

// FUNCTION: 007a0190
int srSector::vf2C() {
    unsigned* h = &g_world->handle;
    Obj* obj = Resolve(&g_handles[*h & 0xffff], *h);
    return obj->vt->Query(obj);
}
}
