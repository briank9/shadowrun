// FUNCTION: 0x00a92490
// STATUS: MATCH (Havok pool factory swapping first two ctor args, /O2 /Gy)
// FLAGS: /O2 /Gy
// DOES: [Physics] Creates a collision agent for a pair of bodies: multi sphere, with the two bodies swapped.
// NAME: hkMultiSphereAgent_createSwapped

#include <new>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkMemoryTlsIndex;

struct hkMemory {
    void* allocateChunk(int numBytes, int memoryClass);
};

extern void* Havok_FUN_00a92490_vft;

struct Havok_FUN_00a92490_Base {
    void* m_vt;              // 0x00
    unsigned short m_size;   // 0x04
    unsigned short m_ref;    // 0x06
    Havok_FUN_00a92490_Base(void* a, void* b, void* c, void* d);
};

struct Havok_FUN_00a92490 : public Havok_FUN_00a92490_Base {
    char pad[48];
    Havok_FUN_00a92490(void* a, void* b, void* c, void* d)
        : Havok_FUN_00a92490_Base(b, a, c, d) {
        m_vt = &Havok_FUN_00a92490_vft;
    }
};

Havok_FUN_00a92490* create_Havok_FUN_00a92490(void* a, void* b, void* c, void* d) {
    hkMemory* mem = (hkMemory*)TlsGetValue(g_hkMemoryTlsIndex);
    void* p = mem->allocateChunk(0x38, 0x1d);
    ((unsigned short*)p)[2] = 0x38;
    return new (p) Havok_FUN_00a92490(a, b, c, d);
}
