// STATUS: MATCH (gen_clusters: I03)
// DOES: [Physics] Calls Pool_AllocTaggedBlock (00a49ed0) with the first argument times 16 and the second argument and returns its result.
// NAME: Havok_Call_Pool_AllocTaggedBlock_00ae8430
// hkAllocateChunk<T>(n, cls) for a 0x10-byte T: hkThreadMemory::getInstance().allocateChunk(n * sizeof(T), cls).
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754
struct hkThreadMemory {
    void* allocateChunk(int nbytes, int cls);
    void deallocateChunk(void* p, int nbytes, int cls);
    static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};
struct Elem { int v[4]; };               // sizeof 0x10

// FUNCTION: 00ae8430
Elem* AllocChunk_00ae8430(int n, int cls) { return (Elem*)hkThreadMemory::getInstance().allocateChunk(n * sizeof(Elem), cls); }
