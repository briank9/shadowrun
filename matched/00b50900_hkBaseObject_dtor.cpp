// STATUS: PARTIAL 63.0%
// FUNCTION: 0x00b50900
// FLAGS: /O2 /Oy /Gy /GS- /EHs-c-

typedef unsigned long DWORD;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(DWORD dwTlsIndex);

struct hkThreadMemory {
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
    virtual ~hkBaseObject();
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
        DWORD idx = *(DWORD*)0x195b754;
        hkThreadMemory* tm = (hkThreadMemory*)TlsGetValue(idx);
        tm->freeChunk(val);
        it = m_map.getNext(it);
        m_map.isValid(&valid, it);
    }
    m_map.clearAndDeallocate();
}
