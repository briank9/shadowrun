// STATUS: MATCH
// FUNCTION: 0x00b50900
// FLAGS: /O2 /Gy
// DOES: [Containers] Destroys a list of kept texts and frees them all.
// NAME: hkStringPool_dtor

extern char g_0195b754[];
typedef unsigned long DWORD;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(DWORD dwTlsIndex);

extern DWORD g_tls;
struct hkThreadMemory {
    static inline hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_tls); }
    void freeChunk(void* p);
};

struct hkPointerMap {
    void* getIterator() const;
    void isValid(bool* out, void* it) const;
    void* getValue(void* it) const;
    void* getNext(void* it) const;
    void clearAndDeallocate();
};

struct hkBaseObject {
    virtual ~hkBaseObject() {}
};

struct hkStringPool : hkBaseObject {
    int pad;
    hkPointerMap m_map;
    virtual ~hkStringPool();
};

hkStringPool::~hkStringPool() {
    void* it = m_map.getIterator();
    bool valid;
    m_map.isValid(&valid, it);
    while (valid) {
        void* val = m_map.getValue(it);
        hkThreadMemory& mem = hkThreadMemory::getInstance();
        mem.freeChunk(val);
        it = m_map.getNext(it);
        m_map.isValid(&valid, it);
    }
    m_map.clearAndDeallocate();
}
