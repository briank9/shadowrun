// STATUS: 65.4% 269B vs 268B; /EHs-c- removes EH frame; deallocate push ecx/cap schedule differ
// FUNCTION: 00b24220
// FLAGS: /O2 /Gy /EHs-c-
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern "C" unsigned long g_tlsIndex;

struct hkMemory {
    void deallocateChunk(void* p, int nbytes, int cls);
    void deallocate(void* p);
};

template <typename T>
struct hkArray {
    T* m_data;
    int m_size;
    int m_capacityAndFlags;

    ~hkArray() {
        if ((m_capacityAndFlags & 0x80000000) == 0) {
            int cap = m_capacityAndFlags & 0x3fffffff;
            hkMemory* mem = (hkMemory*)TlsGetValue(g_tlsIndex);
            mem->deallocateChunk(m_data, cap * (int)sizeof(T), 0x15);
        }
    }
};

struct MarkerList {
    int m_0;
    hkArray<short> m_arr;
};

struct hkBaseObject {
    virtual ~hkBaseObject();
};

struct hk3AxisSweep : public hkBaseObject {
    char pad4[0x6c];
    hkArray<char[16]> m_70;
    char pad7c[0x8];
    hkArray<int> m_axes[3];
    MarkerList* m_markers;

    virtual ~hk3AxisSweep();
};

hk3AxisSweep::~hk3AxisSweep() {
    for (int i = 0; i < m_axes[2].m_size; ++i) {
        m_markers[i].m_arr.~hkArray();
    }
    ((hkMemory*)TlsGetValue(g_tlsIndex))->deallocate(m_markers);
}
