// STATUS: MATCH (gen_clusters: G35)
// DOES: [Physics] Gives a block back to the memory of the physics engine that belongs to the present thread.
// cdecl `hkThreadMemory::getInstance().M(p)` (TLS instance held in a reference local, thiscall M out of line).
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754
struct hkThreadMemory {
    void M(void* p);
    static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};

// FUNCTION: 0060ac10
void F_0060ac10(void* p) { hkThreadMemory& m = hkThreadMemory::getInstance(); m.M(p); }
