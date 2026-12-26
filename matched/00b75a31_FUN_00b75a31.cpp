// STATUS: MATCH
// FILLER: Tn(x) = x ? x : x is a no-code knob: it loads the page pointer into a register before the add.
// FLAGS: /O1 /Gy /EHsc
// DOES: [UI] Returns where a property of a menu object lies in memory, by its number.
// NAME: XuiObject_GetPropertyAddress_00b75a31
struct HandleEntry {
    short gen;
    unsigned char flags;
    char pad3;
    void* ptr;
    int pad8;
};
extern "C" unsigned int g_max_handles;
extern "C" HandleEntry* g_pages[128];
template<class X> __forceinline X Tn(X x) { return x ? x : x; }
__forceinline void* Lookup(unsigned int handle) {
    if (handle) { unsigned int lo = handle & 0xffff; if (lo < g_max_handles) { HandleEntry* e = g_pages[lo >> 9] + (lo & 0x1ff); if ((e->flags & 1) && e->gen == (short)(handle >> 16)) return e->ptr; } }
    return 0;
}
__forceinline void* Lookup2(unsigned int handle) {
    void* p = 0; if (handle) { unsigned int lo = handle & 0xffff; if (lo < g_max_handles) { HandleEntry* e = Tn(g_pages[lo >> 9]) + (lo & 0x1ff); if ((e->flags & 1) && e->gen == (short)(handle >> 16)) p = e->ptr; } } // FILLER: see the header
    return p;
}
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
    Obj* o = (Obj*)Lookup2(handle);
    if (!o) return (int)0x8030000a;
    Range* r = o->range; int baseOff = o->baseOffset; for (;;) { if (idx >= r->start && idx < r->start + r->count) { *out = *(int*)(r->base + (idx - r->start) * 0x34 + 8) + baseOff; return 0; } r = r->next; if (!r) break; o = o->parent; baseOff = o->baseOffset; } return (int)0x80300007;
}
