// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Returns the entry behind a menu handle, or an error when it is no longer valid.
// NAME: XuiHandle_ToObject
struct Obj;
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
// FUNCTION: 00b750b1
int __stdcall FUN_00b750b1(unsigned h, Obj** out) {
    Obj* r = Lookup(h); *out = r; return r ? 0 : 0x8030000a;
}
