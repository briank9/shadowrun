// FUNCTION: 0x00a84290
// STATUS: MATCH (Havok pool factory swapping first two ctor args, /O2 /Gy)
// FLAGS: /O2 /Gy
// DOES: [Physics] Creates a collision agent for a pair of bodies: height field, with the two bodies swapped.
// NAME: hkHeightFieldAgent_createSwapped

#include <new>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkMemoryTlsIndex;

struct hkMemory {
    void* allocateChunk(int numBytes, int memoryClass);
};

extern void* Havok_FUN_00a84290_vft;

struct Havok_FUN_00a84290_Base {
    void* m_vt;              // 0x00
    unsigned short m_size;   // 0x04
    unsigned short m_ref;    // 0x06
    Havok_FUN_00a84290_Base(void* a, void* b, void* c, void* d);
};

struct Havok_FUN_00a84290 : public Havok_FUN_00a84290_Base {
    char pad[16];
    Havok_FUN_00a84290(void* a, void* b, void* c, void* d)
        : Havok_FUN_00a84290_Base(b, a, c, d) {
        m_vt = &Havok_FUN_00a84290_vft;
    }
};

Havok_FUN_00a84290* create_Havok_FUN_00a84290(void* a, void* b, void* c, void* d) {
    hkMemory* mem = (hkMemory*)TlsGetValue(g_hkMemoryTlsIndex);
    void* p = mem->allocateChunk(0x18, 0x1d);
    ((unsigned short*)p)[2] = 0x18;
    return new (p) Havok_FUN_00a84290(a, b, c, d);
}
