// STATUS: MATCH
// DOES: [Memory] Gets 20 bytes from the Havok memory of the thread, sets +0x04 of the new memory to 20, calls hkDefaultBuiltinTypeRegistry_ctor (00b50340) on the new memory and returns its result.
// NAME: Havok_Mem_Get_00b4ffa0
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

// FUNCTION: 00b4ffa0
void FUN_00b4ffa0() {
    Mgr* m = (Mgr*)Imp_GetMgr(g_mgr);
    Obj* o = (Obj*)m->Alloc(0x14, 0x16);
    o->f4 = 0x14;
    o->Finish();
}
