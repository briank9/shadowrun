// STATUS: MATCH
// DOES: [Core] Calls the function behind an encoded global pointer, if there is one.
// Resolves a pointer through an imported stdcall (one arg: the global), then tail-jumps to it; null path returns the resolved value.
typedef void* (*FP)(void);
extern void* g_1277958;
extern "C" __declspec(dllimport) void* __stdcall Imp_Resolve(void* p);
// FUNCTION: 0047f0d0
void* FUN_0047f0d0(void)
{
    void* p = Imp_Resolve(g_1277958);
    void* r = p;
    if (p) r = ((FP)p)();
    return r;
}
