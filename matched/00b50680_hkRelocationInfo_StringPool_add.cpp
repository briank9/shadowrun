// STATUS: MATCH
// DOES: [Data] Adds an offset and a pooled name to the relocation info, creating the string pool on first use.
// FLAGS: /O2 /Gy /EHs-c-
// FUNCTION: 0x00b50680
typedef unsigned long DWORD;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(DWORD dwTlsIndex);
extern DWORD g_tlsSlot; // 0x195b754

struct hkMemory {
    void* allocateChunk(int size, int memClass); // 0xa49c70
};

extern char* __cdecl Str_DuplicateToTls(const char* s); // 0xa4e320
extern void __cdecl Buffer_GrowDoubleCopy(void* arr, int elemSize); // 0xa4dc60

struct hkStringMap { int d[3]; hkStringMap() {} __forceinline hkStringMap(int) { init(); }
    void init(); // 0xbdb2f0
    int get(const char* key, const char** outVal); // 0xbdb0b0
    void insert(const char* key, const char* val); // 0xbdaf60
};

inline void* operator new(unsigned int, void* p) { return p; }
struct RefObj {
    virtual ~RefObj();
    unsigned short m_memSize;
    unsigned short m_refCount;
    RefObj() : m_refCount(1) {}
};
struct StringPool : public RefObj {
    virtual ~StringPool();
    hkStringMap m_map;
    StringPool() { m_map.init(); }
    void* operator new(unsigned int sz) { hkMemory* mm = (hkMemory*)TlsGetValue(g_tlsSlot); StringPool* p = (StringPool*)mm->allocateChunk(sz, 5); p->m_memSize = (unsigned short)sz; return p; }
    const char* insert(const char* key) { const char* k = key; const char* o; if (m_map.get(key, &o) == 0) return o; key = Str_DuplicateToTls(key); m_map.insert(key, key); return key; }
};

struct Pair { Pair() {} Pair(unsigned a, const char* b) : offset(a), str(b) {}
    unsigned int offset;
    const char* str;
};

struct hkArray { Pair* m_data; int m_size; unsigned int m_cap;
    __forceinline void pushBack(const Pair& e) { if (m_size == (int)(m_cap & 0x3fffffff)) Buffer_GrowDoubleCopy(this, 8); m_data[m_size] = e; m_size++; } };
struct hkRelocationInfo {
    char m_pad[0x24];
    hkArray m_arr;
    StringPool* m_pool;
    void add(unsigned int offset, const char* name);
};

void hkRelocationInfo::add(unsigned int offset, const char* name) {
    if (m_pool == 0) { m_pool = new StringPool; }
    const char* s = m_pool->insert(name);
    Pair pr; pr.offset = offset; pr.str = s; m_arr.pushBack(pr);
}
