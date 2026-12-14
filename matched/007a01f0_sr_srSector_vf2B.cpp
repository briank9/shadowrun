// STATUS: 88.9% tail dispatch load before stack restore instead of after
namespace sr {
struct Obj {
    struct Table {
        void* pad[0xac / 4];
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
struct srSector { int vf2B(); };

// FUNCTION: 007a01f0
int srSector::vf2B() {
    unsigned* h = &g_world->handle;
    Obj* obj = Resolve(&g_handles[*h & 0xffff], *h);
    Obj::Table* table = obj->vt;
    return table->Query(obj);
}
}
