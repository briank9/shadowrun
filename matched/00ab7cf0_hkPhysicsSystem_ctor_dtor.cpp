// FUNCTION: 00ab7cf0
// NAME: hkPhysicsSystem::ctor_dtor
// SIZE: 1162
// COMPILER: RTM
// FLAGS: /O2 /Gy

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls_0195b754;

struct hkThreadMemory {
    void* allocateChunk(int nbytes, int memoryType);
};

struct hkPhysicsSystem {
    void* vftable;
    unsigned short m_memSizeAndFlags;
    signed short m_referenceCount;
    char pad[0x40];
    hkPhysicsSystem* clone();
};

hkPhysicsSystem* hkPhysicsSystem::clone() {
    hkThreadMemory* mem = (hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls_0195b754);
    hkPhysicsSystem* p = (hkPhysicsSystem*)mem->allocateChunk(0x4c, 0x15);
    p->m_memSizeAndFlags = 0x4c;
    p->m_referenceCount = 1;
    return p;
}
