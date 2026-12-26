// STATUS: MATCH (gen_clusters: G35)
// DOES: [Physics] Calls Heap_FreeWithPoison (00a49f00) with the argument.
// NAME: Havok_Call_Heap_FreeWithPoison_00ae8410
// cdecl `hkThreadMemory::getInstance().M(p)` (TLS instance held in a reference local, thiscall M out of line).
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754
struct hkThreadMemory {
    void M(void* p);
    static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};

// FUNCTION: 00ae8410
void F_00ae8410(void* p) { hkThreadMemory& m = hkThreadMemory::getInstance(); m.M(p); }
