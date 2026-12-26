// STATUS: MATCH
// DOES: [Memory] Gets 32 bytes from the Havok memory of the thread, sets +0x04 of the new memory to 32, calls hkVersionRegistry_ctor (00b4ee30) on the new memory and returns its result.
// NAME: Havok_Mem_Get_00b4f430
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
