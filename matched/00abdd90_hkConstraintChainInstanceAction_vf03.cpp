// STATUS: 91.8%
// FUNCTION: 0x00abdd90
// FLAGS: /O2 /Oy /Gy /GS- /EHs-c-

extern char g_0195b754[];
typedef unsigned long DWORD;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(DWORD dwTlsIndex);

struct hkThreadMemory {
    void* allocateChunk(int nbytes, int type);
    void deallocateChunk(void* p, int nbytes, int type);
};

struct hkArrayInt {
    int* m_data;
    int m_size;
    int m_capacityAndFlags;
};

struct ChainInstance {
    char pad[0x2c];
    hkArrayInt m_arr;
};

struct hkConstraintChainInstanceAction {
    char pad[0x18];
    ChainInstance* m_instance;
    void vf03(hkArrayInt* out);
};

void hkConstraintChainInstanceAction::vf03(hkArrayInt* out) {
    const hkArrayInt& src = m_instance->m_arr;
    int cap = out->m_capacityAndFlags & 0x3fffffff;
    if (cap < src.m_size) {
        if ((out->m_capacityAndFlags & 0x80000000) == 0) {
            hkThreadMemory* tm = (hkThreadMemory*)TlsGetValue(*(DWORD*)g_0195b754);
            tm->deallocateChunk(out->m_data, cap * 4, 0x15);
        }
        hkThreadMemory* tm = (hkThreadMemory*)TlsGetValue(*(DWORD*)g_0195b754);
        out->m_data = (int*)tm->allocateChunk(src.m_size * 4, 0x15);
        out->m_capacityAndFlags = (out->m_capacityAndFlags & 0x40000000) | src.m_size;
    }
    int n = src.m_size;
    out->m_size = n;
    int* d = out->m_data;
    const int* s = src.m_data;
    if (n > 0) {
        int diff = (const char*)s - (const char*)d;
        do {
            *d = *(const int*)((const char*)d + diff);
            ++d;
        } while (--n != 0);
    }
}
