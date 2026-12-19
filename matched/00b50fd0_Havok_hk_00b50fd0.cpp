// STATUS: 24.8% dtor array/map cleanup diff
// FLAGS: /O2 /Gy

typedef unsigned int DWORD;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(DWORD dwTlsIndex);
extern DWORD g_tlsIndex;

struct hkMemory {
    void freeBlock(void* p, unsigned int size, int tag);
    void freeHeap(void* p);
};

struct Map {
    ~Map();
};

struct PtrArr {
    void** m_data;
    int m_size;
    int m_capacityAndFlags;

    ~PtrArr() {
        for (int i = 0; i < m_size; ++i) {
            hkMemory* mem = (hkMemory*)TlsGetValue(g_tlsIndex);
            mem->freeHeap(m_data[i]);
        }
        if ((m_capacityAndFlags & 0x80000000) == 0) {
            int cap = m_capacityAndFlags & 0x3fffffff;
            hkMemory* mem = (hkMemory*)TlsGetValue(g_tlsIndex);
            mem->freeBlock(m_data, cap * 4, 0x15);
        }
    }
};

struct hk_00b50fd0 {
    Map m_map1;
    char m_pad01[0x0b];
    Map m_map2;
    char m_pad0d[0x0b];
    PtrArr m_arr;

    ~hk_00b50fd0();
};

// FUNCTION: 00b50fd0
hk_00b50fd0::~hk_00b50fd0() {
}
