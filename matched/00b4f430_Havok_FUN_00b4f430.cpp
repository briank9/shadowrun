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

// FUNCTION: 00b4f430
void FUN_00b4f430() {
    Mgr* m = (Mgr*)Imp_GetMgr(g_mgr);
    Obj* o = (Obj*)m->Alloc(0x20, 0x16);
    o->f4 = 0x20;
    o->Finish();
}
