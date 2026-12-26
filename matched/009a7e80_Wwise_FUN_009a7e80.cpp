// STATUS: MATCH (cl 13.10)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Counts one user more for a sound event, under the lock of the table of events (table guessed from its neighbours).
// NAME: Wwise::Event_AddRef
// FUNCTION: 0x009a7e80

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);

struct WwiseIdx_009a7e80 {
    char pad[0x134];
    char cs[24];
};
extern WwiseIdx_009a7e80* g_pIndex_009a7e80;

struct WwiseRef_009a7e80 {
    int vtbl;
    int m_lRef;
    int AddRef();
};

int WwiseRef_009a7e80::AddRef() {
    void* pCS = &g_pIndex_009a7e80->cs;
    EnterCriticalSection(pCS);
    int r = ++m_lRef;
    LeaveCriticalSection(pCS);
    return r;
}
