// STATUS: MATCH (gen_clusters: I07)
// DOES: [Memory] Gives the first argument (second argument times 16 bytes) back to the Havok memory of the thread.
// NAME: HkMem_Free_00a43110
// hkDeallocateChunk<T>(p, n, cls) for a 0x10-byte T (the hkThreadMemory reference is a local, else cl loads the
// args before the TLS call).
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754
struct hkThreadMemory {
    void* allocateChunk(int nbytes, int cls);
    void deallocateChunk(void* p, int nbytes, int cls);
    static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};
struct Elem { int v[4]; };               // sizeof 0x10

// FUNCTION: 00a43110 ?DeallocChunk_00a43110@@YAXPAUElem@@HH@Z
void DeallocChunk_00a43110(Elem* p, int n, int cls) { hkThreadMemory& m = hkThreadMemory::getInstance(); m.deallocateChunk(p, n * sizeof(Elem), cls); }
