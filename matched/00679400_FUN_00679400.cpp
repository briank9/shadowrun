// STATUS: 12.3% original keeps the default in esi with the index in edi and a cached global read through eax; register roles not reproduced
// stdcall (idx, dflt), ret 8: result = dflt; if (idx <= 0xff) { if (cache == -1) cache = Init(); if (0 <= cache <= 3)
// result = table[8 * (cache + 4 * idx)] } return result.
extern int g_cache_679400;
extern char g_tbl_679400[];
int __cdecl Init_679400(void);
// FUNCTION: 00679400
int __stdcall Lookup_679400(unsigned idx, int dflt)
{
    int r = dflt;
    if (idx <= 0xff) {
        if (g_cache_679400 == -1)
            g_cache_679400 = Init_679400();
        int c = g_cache_679400;
        if (c >= 0 && c <= 3)
            r = *(int*)(g_tbl_679400 + 8 * (c + 4 * (int)idx));
    }
    return r;
}
