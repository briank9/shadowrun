// STATUS: MATCH (gen_clusters: I09)
// DOES: [Memory] Gets the first argument times 4 bytes from the Havok memory of the thread and returns the new memory.
// NAME: Havok_Mem_Get_00ac9f10
// hkAllocateChunk<T>(n, cls) for a 0x4-byte T: hkThreadMemory::getInstance().allocateChunk(n * sizeof(T), cls).
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754
struct hkThreadMemory {
    void* allocateChunk(int nbytes, int cls);
    void deallocateChunk(void* p, int nbytes, int cls);
    static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};
struct Elem { int v[1]; };               // sizeof 0x4

// FUNCTION: 00ac9f10
Elem* AllocChunk_00ac9f10(int n, int cls) { return (Elem*)hkThreadMemory::getInstance().allocateChunk(n * sizeof(Elem), cls); }
