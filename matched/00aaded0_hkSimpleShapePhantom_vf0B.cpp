// STATUS: MATCH
// FUNCTION: 00aaded0
// FLAGS: /O2 /Gy
// DOES: [Physics] Frees the memory of the lists of the phantom that are empty.
// NAME: hkSimpleShapePhantom_deallocateInternalArrays

extern "C" {
    __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
    unsigned long g_tlsSlot_aaded0;
}

struct hkThreadMemory_aaded0 {
    void deallocateChunk(void* p, int nbytes, int memClass);
};

struct hkArray_aaded0 {
    void** m_data;
    int m_size;
    int m_capacityAndFlags;

    __forceinline void clearAndDeallocate() {
        if ((m_capacityAndFlags & 0x80000000) == 0) {
            int cap = m_capacityAndFlags & 0x3fffffff;
            hkThreadMemory_aaded0* tm = (hkThreadMemory_aaded0*)TlsGetValue(g_tlsSlot_aaded0);
            tm->deallocateChunk(m_data, cap * 4, 0x15);
        }
        m_data = 0;
        m_size = 0;
        m_capacityAndFlags = (m_capacityAndFlags & 0xc0000000) | 0x80000000;
    }
};

struct hkSimpleShapePhantom {
    char pad[0x130];
    hkArray_aaded0 m_listeners;
    void updateShape_aae9f0();
    void vf0B();
};

void hkSimpleShapePhantom::vf0B() {
    if (m_listeners.m_size == 0) {
        m_listeners.clearAndDeallocate();
    }
    updateShape_aae9f0();
}
