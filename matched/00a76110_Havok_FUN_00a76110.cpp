// FUNCTION: 0x00a76110
// STATUS: MATCH (Havok pool factory swapping first two ctor args, /O2 /Gy)
// FLAGS: /O2 /Gy
// DOES: [Physics] Creates a collision agent for a pair of bodies: multi ray against convex shape, with the two bodies swapped.
// NAME: hkMultiRayConvexAgent_createSwapped

#include <new>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkMemoryTlsIndex;

struct hkMemory {
    void* allocateChunk(int numBytes, int memoryClass);
};

extern void* Havok_FUN_00a76110_vft;

struct Havok_FUN_00a76110_Base {
    void* m_vt;              // 0x00
    unsigned short m_size;   // 0x04
    unsigned short m_ref;    // 0x06
    Havok_FUN_00a76110_Base(void* a, void* b, void* c, void* d);
};

struct Havok_FUN_00a76110 : public Havok_FUN_00a76110_Base {
    char pad[24];
    Havok_FUN_00a76110(void* a, void* b, void* c, void* d)
        : Havok_FUN_00a76110_Base(b, a, c, d) {
        m_vt = &Havok_FUN_00a76110_vft;
    }
};

Havok_FUN_00a76110* create_Havok_FUN_00a76110(void* a, void* b, void* c, void* d) {
    hkMemory* mem = (hkMemory*)TlsGetValue(g_hkMemoryTlsIndex);
    void* p = mem->allocateChunk(0x20, 0x1d);
    ((unsigned short*)p)[2] = 0x20;
    return new (p) Havok_FUN_00a76110(a, b, c, d);
}
