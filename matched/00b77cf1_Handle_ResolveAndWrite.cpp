// STATUS: 21.5% 148/158B under /O1 /Oy-, imul 0xc matches handle lookup
// FLAGS: /O1 /Gy /EHsc /Oy-
struct HandleEntry {
    short gen;
    unsigned char flags;
    char pad3;
    void* ptr;
    int pad8;
};
extern "C" unsigned int g_max_handles;
extern "C" HandleEntry* g_pages[128];
struct Range {
    char pad0[0x18];
    char* base;
    int pad1c;
    Range* next;
    unsigned int start;
    unsigned int count;
};
struct Obj {
    char pad0[0x4];
    unsigned int* parentHandle;
    char pad8[0x10];
    Range* range;
    int pad1c;
    void* target;
};
extern "C" int __stdcall Ole_WriteVariant(void* target, void* p3, void* elem, unsigned int handle, void* p4);
// FUNCTION: 00b77cf1
int __stdcall Handle_ResolveAndWrite(unsigned int handle, unsigned int idx, void* p3, void* p4) {
    Obj* o = 0;
    if (handle != 0) {
        unsigned int lo = handle & 0xffff;
        if (lo < g_max_handles) {
            HandleEntry* e = &g_pages[lo >> 9][lo & 0x1ff];
            if ((e->flags & 1) && e->gen == (short)(handle >> 16)) {
                o = (Obj*)e->ptr;
            }
        }
    }
    if (!o) {
        return (int)0x8030000a;
    }
    Range* r = o->range;
    while (true) {
        unsigned int start = r->start;
        if (start <= idx && idx < r->count + start) {
            return Ole_WriteVariant(o->target, p3, r->base + (idx - start) * 0x34, handle, p4);
        }
        r = r->next;
        if (!r) {
            break;
        }
        handle = *o->parentHandle;
    }
    return (int)0x80300007;
}
