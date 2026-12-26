// STATUS: MATCH (/O1 /Gy without _ReadWriteBarrier, extern vtbl symbols)
// FLAGS: /O1 /Gy
// DOES: [Compression] Hands out the two tables for blocks with the fixed codes (zlib).
// NAME: inflate_trees_fixed
extern char g_vt_ff4620[];
extern char g_vt_ff5620[];
// FUNCTION: 00bb95eb
int __stdcall FUN_00bb95eb(int* a, int* b, void** c, void** d, int unused) {
    *a = 9;
    *b = 5;
    *c = g_vt_ff4620;
    *d = g_vt_ff5620;
    return 0;
}
