// STATUS: MATCH (cl 13.10)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Counts one user more for a layer, under the lock of the table of layers.
// NAME: Wwise::Layer_AddRef
// FUNCTION: 0x009c0090

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);

struct WwiseIdx_009c0090 {
    char pad[0x264];
    char cs[24];
};
extern WwiseIdx_009c0090* g_pIndex_009c0090;

struct WwiseRef_009c0090 {
    int vtbl;
    int m_lRef;
    int AddRef();
};

int WwiseRef_009c0090::AddRef() {
    void* pCS = &g_pIndex_009c0090->cs;
    EnterCriticalSection(pCS);
    int r = ++m_lRef;
    LeaveCriticalSection(pCS);
    return r;
}
