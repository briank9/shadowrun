// STATUS: MATCH (100.0%)
// FUNCTION: 0x00ac2cb0
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
// DOES: [Physics] Frees the memory of all lists of a body that are empty.
// NAME: hkEntity_deallocateInternalArrays

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern "C" unsigned long g_tlsIdx; // 0x195b754

struct hkTempMem {
    void freeBlock(void* p, int size, int tag); // 0xa49ce0
};

template <typename T>
struct hkArray {
    T* m_data;
    int m_size;
    unsigned int m_capacityAndFlags;

    __forceinline void clearAndDeallocate() {
        if ((m_capacityAndFlags & 0x80000000u) == 0) {
            int cap = m_capacityAndFlags & 0x3fffffffu;
            hkTempMem* mem = (hkTempMem*)TlsGetValue(g_tlsIdx);
            mem->freeBlock(m_data, cap * (int)sizeof(T), 0x15);
        }
        m_data = 0;
        m_size = 0;
        m_capacityAndFlags = (m_capacityAndFlags & 0xc0000000u) | 0x80000000u;
    }
};

template <typename T>
struct hkSmallArray {
    T* m_data;
    unsigned short m_size;
    unsigned short m_capacityAndFlags;

    __forceinline void clearAndDeallocate() {
        if ((m_capacityAndFlags & 0x8000u) == 0) {
            int cap = m_capacityAndFlags & 0x3fffu;
            hkTempMem* mem = (hkTempMem*)TlsGetValue(g_tlsIdx);
            mem->freeBlock(m_data, cap * (int)sizeof(T), 0x15);
        }
        m_data = 0;
        m_size = 0;
        m_capacityAndFlags = (unsigned short)((m_capacityAndFlags & 0xc000u) | 0x8000u);
    }

    __forceinline void deallocateIfAllNull() {
        int n = m_size;
        for (int i = 0; i < n; ++i) {
            if (m_data[i] != 0) return;
        }
        clearAndDeallocate();
    }
};

struct Elem8 { int a, b; };
struct Elem48 { char b[0x30]; };

struct hkRigidBody {
    char pad04[0x30];
    hkArray<Elem8> m_34;                // 0x34
    char pad40[0x2c];
    hkSmallArray<Elem48> m_6c;          // 0x6c
    hkArray<void*> m_74;                // 0x74
    hkArray<unsigned char> m_80;        // 0x80
    char pad8c[0x1d0 - 0x8c];
    hkSmallArray<void*> m_1d0;          // 0x1d0
    hkSmallArray<void*> m_1d8;          // 0x1d8
    hkSmallArray<void*> m_1e0;          // 0x1e0
    hkSmallArray<void*> m_1e8;          // 0x1e8

    virtual void vf00();
    virtual void vf04();
};

void hkRigidBody::vf04() {
    if (m_34.m_size == 0) {
        m_34.clearAndDeallocate();
    }
    if (m_6c.m_size == 0) {
        m_6c.clearAndDeallocate();
    }
    if (m_74.m_size == 0) {
        m_74.clearAndDeallocate();
    }
    if (m_80.m_size == 0) {
        m_80.clearAndDeallocate();
    }
    m_1d0.deallocateIfAllNull();
    m_1d8.deallocateIfAllNull();
    m_1e0.deallocateIfAllNull();
    if (m_1e8.m_size == 0) {
        m_1e8.clearAndDeallocate();
    }
}
