// STATUS: MATCH (gen_clusters: I03)
// DOES: [Memory] Gets the first argument times 128 bytes from the Havok memory of the thread and returns the new memory.
// NAME: Havok_Mem_Get_00adde00
// hkAllocateChunk<T>(n, cls) for a 0x80-byte T: hkThreadMemory::getInstance().allocateChunk(n * sizeof(T), cls).
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754
struct hkThreadMemory {
    void* allocateChunk(int nbytes, int cls);
    void deallocateChunk(void* p, int nbytes, int cls);
    static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};
struct Elem { int v[32]; };               // sizeof 0x80

// FUNCTION: 00adde00
Elem* AllocChunk_00adde00(int n, int cls) { return (Elem*)hkThreadMemory::getInstance().allocateChunk(n * sizeof(Elem), cls); }
