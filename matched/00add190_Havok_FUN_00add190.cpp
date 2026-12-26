// STATUS: MATCH
// FLAGS: /O2 /Oy /Gy /GS- /EHs-c-
// DOES: [Physics] Creates a list with room for n pointers and gets a block of memory for each.
// NAME: hkMtPagedArray_Create_00add190
// FUNCTION: 0x00add190
extern char g_0195b754[];
typedef unsigned long DWORD;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(DWORD dwTlsIndex);

struct hkThreadMemory {
    char pad[0xa8];
    void* m_freeList;
    int m_freeCount;
    void* allocateChunk(int nbytes, int align);
    void* allocateFromSystem(int row);   // 0xa49b60
};

struct HavokObj {
    char pad[0x10];
    int f10;
    int f14;
    int f18;
    __forceinline HavokObj() { f10 = 0x10; f14 = 0; f18 = 0x400; }
    __forceinline void* operator new(unsigned int, void* p) throw() { return p; }
};

struct HavokArr {
    int m_size;
    int m_capacity;
    HavokObj* m_data[1];
    __forceinline HavokObj*& at(int i) { return m_data[i]; }
    __forceinline void init(int n) { m_capacity = n; m_size = n; }
    __forceinline void set(int i, HavokObj* o) { m_data[i] = o; }
};


extern "C" HavokArr* __cdecl Havok_FUN_00add190(int n) {
    hkThreadMemory* tm = (hkThreadMemory*)TlsGetValue(*(DWORD*)g_0195b754);
    HavokArr* arr = (HavokArr*)tm->allocateChunk(((short)n) * 4 + 8, 4);
    arr->m_capacity = n; arr->m_size = n;
for (int i = 0; i < n; ++i) {
        hkThreadMemory* tm2 = (hkThreadMemory*)TlsGetValue(*(DWORD*)g_0195b754);
        void* p = tm2->m_freeList;
        if (p) {
            tm2->m_freeCount--;
            tm2->m_freeList = *(void**)p;
        } else {
            p = tm2->allocateFromSystem(0xe);
        }
        HavokObj** d = arr->m_data; d[i] = new (p) HavokObj();

    }
    return arr;
}
