// STATUS: 35.9% improved from 12.3% (__cdecl + /O1 /Gy + volatile cache read)
// FLAGS: /O1 /Gy
extern int g_cache_679400;
extern char g_tbl_679400[];
int __cdecl Init_679400(void);
// FUNCTION: 00679400
int __cdecl Lookup_679400(unsigned idx, int dflt) {
    int r = dflt;
    if (idx <= 0xff) {
        if (g_cache_679400 == -1)
            g_cache_679400 = Init_679400();
        int c = *(volatile int*)&g_cache_679400; if (c >= 0 && c <= 3)
            r = *(int*)(g_tbl_679400 + 8 * (c + 4 * (int)idx));
    }
    return r;
}
