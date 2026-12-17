// STATUS: MATCH
extern void* g_mgr;
extern "C" __declspec(dllimport) void* __stdcall Imp_GetMgr(void*);
struct Mgr {
    void* Alloc(int size, int tag);
    void Free(int bytes, int tag);
};
struct Obj {
    char pad_0[4];
    unsigned short f4;
    void Finish();
};

// FUNCTION: 00b48e70
void FUN_00b48e70(int a, int b) {
    Mgr* m = (Mgr*)Imp_GetMgr(g_mgr);
    m->Free(a * 48, b);
}
