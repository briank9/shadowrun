// STATUS: 25.5%
// FUNCTION: 0x00add190
// FLAGS: /O2 /Oy /Gy /GS- /EHs-c-

extern char g_0195b754[];
typedef unsigned long DWORD;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(DWORD dwTlsIndex);

struct hkThreadMemory {
    char pad[0xa8];
    void* m_freeList;
    int m_freeCount;
    void* allocateChunk(int nbytes, int align);
};

struct HavokObj {
    char pad[0x10];
    int f10;
    int f14;
    int f18;
};

struct HavokArr {
    int m_size;
    int m_capacity;
    HavokObj* m_data[1];
};

extern "C" void* __cdecl hkMem_fallback(int type);

extern "C" HavokArr* __cdecl Havok_FUN_00add190(int n) {
    DWORD idx = *(DWORD*)g_0195b754;
    hkThreadMemory* tm = (hkThreadMemory*)TlsGetValue(idx);
    HavokArr* arr = (HavokArr*)tm->allocateChunk(((short)n) * 4 + 8, 4);
    arr->m_capacity = n;
    arr->m_size = n;
    for (int i = 0; i < n; ++i) {
        hkThreadMemory* tm2 = (hkThreadMemory*)TlsGetValue(*(DWORD*)g_0195b754);
        void* p = tm2->m_freeList;
        if (p) {
            tm2->m_freeCount--;
            tm2->m_freeList = *(void**)p;
        } else {
            p = hkMem_fallback(0xe);
        }
        HavokObj* o = 0;
        if (p) {
            o = (HavokObj*)p;
            o->f10 = 0x10;
            o->f14 = 0;
            o->f18 = 0x400;
        }
        arr->m_data[i] = o;
    }
    return arr;
}
