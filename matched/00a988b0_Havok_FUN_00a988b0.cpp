// STATUS: MATCH
// DOES: [Memory] Gets the first argument bytes from the Havok memory of the thread and returns the new memory.
// NAME: Havok_Mem_Get_00a988b0
// Fetches the global manager through an imported getter, then forwards two arguments to its method.
extern void* g_mgr_handle;
__declspec(dllimport) void* __stdcall GetMgrImport(void* h);
struct Mgr { void Forward(int a, int b); };

// FUNCTION: 00a988b0
void __cdecl FUN_00a988b0(int a, int b)
{
    Mgr* m = (Mgr*)GetMgrImport(g_mgr_handle);
    m->Forward(a, b);
}
