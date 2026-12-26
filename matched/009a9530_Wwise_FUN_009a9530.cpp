// STATUS: MATCH (cl 13.10)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Counts one user more for an action of a sound event, under the lock of the table of actions.
// NAME: Wwise::Action_AddRef
// FUNCTION: 0x009a9530

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);

struct WwiseIdx_009a9530 {
    char pad[0x1cc];
    char cs[24];
};
extern WwiseIdx_009a9530* g_pIndex_009a9530;

struct WwiseRef_009a9530 {
    int vtbl;
    int m_lRef;
    int AddRef();
};

int WwiseRef_009a9530::AddRef() {
    void* pCS = &g_pIndex_009a9530->cs;
    EnterCriticalSection(pCS);
    int r = ++m_lRef;
    LeaveCriticalSection(pCS);
    return r;
}
