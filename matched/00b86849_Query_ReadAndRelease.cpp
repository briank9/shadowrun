// STATUS: MATCH
// FUNCTION: 00b86849
// FLAGS: /O1 /Gy /Oy- /GS-
// DOES: [Files] Finds the open package file for a transport and a path in the store, or 0.
// NAME: XuiPackages_Find
extern int __stdcall Query(void** out, void* a, void* b, int c);
extern int __stdcall ReadVal(void* p);
extern void __stdcall FreeObj(void* p);
int __stdcall QueryReadAndRelease(void* a, void* b) {
    void* p = 0;
    int res = 0;
    if (Query(&p, a, b, 0) >= 0) {
        res = ReadVal(p);
        FreeObj(p);
    }
    return res;
}
