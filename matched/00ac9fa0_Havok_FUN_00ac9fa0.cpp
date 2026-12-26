// STATUS: MATCH (gen_clusters: I07)
// DOES: [Memory] Gives the first argument (second argument times 32 bytes) back to the Havok memory of the thread.
// NAME: HkMem_Free_00ac9fa0
// hkDeallocateChunk<T>(p, n, cls) for a 0x20-byte T (the hkThreadMemory reference is a local, else cl loads the
// args before the TLS call).
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754
struct hkThreadMemory {
    void* allocateChunk(int nbytes, int cls);
    void deallocateChunk(void* p, int nbytes, int cls);
    static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};
struct Elem { int v[8]; };               // sizeof 0x20

// FUNCTION: 00ac9fa0 ?DeallocChunk_00ac9fa0@@YAXPAUElem@@HH@Z
void DeallocChunk_00ac9fa0(Elem* p, int n, int cls) { hkThreadMemory& m = hkThreadMemory::getInstance(); m.deallocateChunk(p, n * sizeof(Elem), cls); }
