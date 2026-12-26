// STATUS: MATCH
// DOES: [Memory] Gives the first argument (second argument times 8 bytes) back to the Havok memory of the thread.
// NAME: HkMem_Free_00a4d450
// hkDeallocateChunk<T>(p, n, cls) for an 8-byte T (same template as 00a4d3f0 with sizeof 8).
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754
struct hkThreadMemory {
    void* allocateChunk(int nbytes, int cls);
    void deallocateChunk(void* p, int nbytes, int cls);
    static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};
struct Elem8 { int v[2]; };              // sizeof 0x8

// FUNCTION: 00a4d450 ?DeallocChunk_00a4d450@@YAXPAUElem8@@HH@Z
void DeallocChunk_00a4d450(Elem8* p, int n, int cls) { hkThreadMemory& m = hkThreadMemory::getInstance(); m.deallocateChunk(p, n * sizeof(Elem8), cls); }
