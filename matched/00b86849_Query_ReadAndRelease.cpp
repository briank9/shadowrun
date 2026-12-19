// FUNCTION: 00b86849
// FLAGS: /O1 /Gy /Oy- /GS-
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
