// FUNCTION: 0x00b50680
// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHs-c-
typedef unsigned long DWORD;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(DWORD dwTlsIndex);
extern DWORD g_tlsSlot; // 0x195b754

struct hkMemory {
    void* allocateChunk(int size, int memClass); // 0xa49c70
};

extern char* __cdecl Str_DuplicateToTls(const char* s); // 0xa4e320
extern void __cdecl Buffer_GrowDoubleCopy(void* arr, int elemSize); // 0xa4dc60

struct hkStringMap {
    void init(); // 0xbdb2f0
    int get(const char* key, const char** outVal); // 0xbdb0b0
    void insert(const char* key, const char* val); // 0xbdaf60
};

struct StringPool {
    virtual ~StringPool();
    unsigned short m_memSize;
    unsigned short m_refCount;
    hkStringMap m_map;
    StringPool() : m_memSize(0x14), m_refCount(1) {
        m_map.init();
    }
};

struct Pair {
    unsigned int offset;
    const char* str;
};

struct hkRelocationInfo {
    char m_pad[0x24];
    Pair* m_data;
    int m_size;
    unsigned int m_cap;
    StringPool* m_pool;
    void add(unsigned int offset, const char* name);
};

void hkRelocationInfo::add(unsigned int offset, const char* name) {
    if (m_pool == 0) {
        hkMemory* mem = (hkMemory*)TlsGetValue(g_tlsSlot);
        void* p = mem->allocateChunk(0x14, 5);
        StringPool* pool = (StringPool*)p;
        pool->m_memSize = 0x14;
        pool->m_refCount = 1;
        pool->m_map.init();
        m_pool = pool;
    }
    const char* stored = name;
    if (m_pool->m_map.get(name, &name) == 0) {
        stored = name;
    } else {
        stored = Str_DuplicateToTls(stored);
        m_pool->m_map.insert(stored, stored);
    }
    if ((unsigned int)m_size == (m_cap & 0x3fffffff)) {
        Buffer_GrowDoubleCopy(&m_data, 8);
    }
    Pair& pair = m_data[m_size];
    pair.offset = offset;
    pair.str = stored;
    m_size += 1;
}
