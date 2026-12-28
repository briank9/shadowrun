// STATUS: MATCH
// FUNCTION: 00a94eb0
// NAME: hkGskfAgent::ctor_dtor
// SIZE: 125
// COMPILER: RTM
// FLAGS: /O2 /Gy
// DOES: [Physics] Creates the agent for two convex shapes, with or without a manager for contact points.

typedef unsigned int size_t;
inline void* operator new(size_t, void* p) { return p; }

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);

struct hkThreadMemory {
    void* allocateChunk(int nbytes, int memoryType);
};

struct hkBaseObject {
    void* vftable;
    unsigned short m_memSizeAndFlags;
    signed short m_referenceCount;
};

struct hkGskfAgenta952d0 : hkBaseObject {
    char pad[0x28];
    void* m_unk30;
    hkGskfAgenta952d0(void* p1, void* p2, void* p4);
};

static unsigned long g_tlsSlot_0195b754;
static void* g_vftable_00fcf1a4;

hkGskfAgenta952d0* __cdecl hkGskfAgent_create(void* p1, void* p2, void* p3, void* p4) {
    if (p4 != 0) {
        hkThreadMemory* mem = (hkThreadMemory*)TlsGetValue(g_tlsSlot_0195b754);
        hkGskfAgenta952d0* p = (hkGskfAgenta952d0*)mem->allocateChunk(0x80, 0x1d);
        p->m_memSizeAndFlags = 0x80;
        new (p) hkGskfAgenta952d0(p1, p2, p4);
        p->vftable = &g_vftable_00fcf1a4;
        p->m_unk30 = 0;
        return p;
    } else {
        hkThreadMemory* mem = (hkThreadMemory*)TlsGetValue(g_tlsSlot_0195b754);
        hkGskfAgenta952d0* p = (hkGskfAgenta952d0*)mem->allocateChunk(0x30, 0x1d);
        p->m_memSizeAndFlags = 0x30;
        return new (p) hkGskfAgenta952d0(p1, p2, 0);
    }
}
