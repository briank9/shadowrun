// STATUS: 45.3% table ptr kept in esi; original reuses esi for table entry, ours folds the load into add
// FLAGS: /O1 /Gy
extern unsigned g_hcount;
extern char* g_hchunks[];
struct HEnt { unsigned short tag; unsigned char flags; unsigned char pad; void* obj; int extra; };
// FUNCTION: 00b750b1
int __stdcall FUN_00b750b1(unsigned h, void** out) {
    void* r = 0;
    unsigned short lo = (unsigned short)h;
    if (h != 0 && lo < g_hcount) {
        unsigned idx = lo;
        unsigned off = (idx & 0x1ff) * 12;
        char* ch = g_hchunks[idx >> 9];
        HEnt* e = (HEnt*)(ch + off);
        if (e->flags & 1) {
            if (e->tag == (unsigned short)(h >> 16)) r = e->obj;
        }
    }
    *out = r;
    if (r) return 0x8030000a + 0x7fcffff6;
    return 0x8030000a;
}
