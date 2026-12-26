// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Returns the first value of the entry behind a menu handle (Probably its class), or an error.
// NAME: XuiHandle_GetOwnerClass_00b75129
struct Obj { char pad[0x18]; int status; };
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
// FUNCTION: 00b75129
int __stdcall Handle_ResolveStatus(unsigned h, int* out) {
    *out = 0; Obj* o = Lookup(h);
    if (o == 0) return 0x8030000a; *out = o->status; return 0;
}
