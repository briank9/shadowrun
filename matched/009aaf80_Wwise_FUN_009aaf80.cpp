// STATUS: MATCH (cl 13.10)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Counts one user more for a sound state, under the lock of the table of states.
// NAME: Wwise::State_AddRef
// FUNCTION: 0x009aaf80

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);

struct WwiseIdx_009aaf80 {
    char pad[0x9c];
    char cs[24];
};
extern WwiseIdx_009aaf80* g_pIndex_009aaf80;

struct WwiseRef_009aaf80 {
    int vtbl;
    int m_lRef;
    int AddRef();
};

int WwiseRef_009aaf80::AddRef() {
    void* pCS = &g_pIndex_009aaf80->cs;
    EnterCriticalSection(pCS);
    int r = ++m_lRef;
    LeaveCriticalSection(pCS);
    return r;
}
