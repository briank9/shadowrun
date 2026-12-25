// STATUS: MATCH
// DOES: [Physics] Gets a block from the memory of the physics engine that belongs to the present thread.
// FUN_0060abf0 (30 bytes): cdecl, forwards to a method of the object returned by a stdcall import
extern "C" __declspec(dllimport) void* __stdcall FUN_0060abf0_import(void*);
extern void* g_195b754;
struct Mgr {
    int DestroyPool(int a, int b);
};

// FUNCTION: 0060abf0
int FUN_0060abf0(int a, int b) {
    Mgr* m = (Mgr*)FUN_0060abf0_import(g_195b754);
    return m->DestroyPool(a, b);
}
