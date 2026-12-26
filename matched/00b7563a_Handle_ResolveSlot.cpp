// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Returns the property list behind a menu handle and its number of entries.
// NAME: XuiHandle_GetProperties_00b7563a
struct Slot { char pad[0x18]; void* records; int count; };
struct Obj { char pad[0x18]; Slot* slot; };
struct Entry { unsigned short tag; unsigned char flags; unsigned char pad; Obj* obj; int extra; };
extern unsigned g_handleCount;
extern Entry* g_pages[];
static __forceinline Obj* Lookup(unsigned h) {
    Obj* o = 0;
    if (h != 0) {
        unsigned i = h & 0xffff;
        if (i < g_handleCount) {
            if ((g_pages[i >> 9][i & 0x1ff].flags & 1) && g_pages[i >> 9][i & 0x1ff].tag == (unsigned short)(h >> 16)) o = g_pages[i >> 9][i & 0x1ff].obj;
        }
    }
    return o;
}
// FUNCTION: 00b7563a
void* __stdcall Handle_ResolveSlot(unsigned h, int* count) {
    *count = 0; Obj* o = Lookup(h);
    if (o == 0) return 0; Slot* s = o->slot; *count = s->count; return s->records;
}
