// STATUS: 15.6% /O1 handle lookup + range walk + HRESULT returns
// FLAGS: /O1 /Gy /EHsc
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
    Obj* parent;
    char pad8[0x10];
    Range* range;
    int pad1c;
    int baseOffset;
};
// FUNCTION: 00b75a31
int __stdcall FUN_00b75a31(unsigned int handle, unsigned int idx, int* out) {
    if (!out) {
        return (int)0x80070057;
    }
    *out = 0;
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
    int baseOff = o->baseOffset;
    while (true) {
        unsigned int start = r->start;
        if (start <= idx && idx < r->count + start) {
            *out = *(int*)(r->base + (idx - start) * 0x34 + 8) + baseOff;
            return 0;
        }
        r = r->next;
        if (!r) {
            break;
        }
        o = o->parent;
        baseOff = o->baseOffset;
    }
    return (int)0x80300007;
}
