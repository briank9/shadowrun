// FUNCTION: 0x00b4e270
// STATUS: PARTIAL (18.5%)
struct Pool {
    void FreeBlock(void* p, int size, int tag);
};
extern unsigned int g_tls;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned int);
struct Map {
    int pad[3];
    ~Map();
};
struct hkBaseObject {
    virtual ~hkBaseObject() {}
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;
    static void operator delete(void* p) {
        Pool* pool = (Pool*)TlsGetValue(g_tls);
        pool->FreeBlock(p, ((hkBaseObject*)p)->m_memSizeAndFlags, 0x13);
    }
};
struct hkRenamedClassNameRegistry : public hkBaseObject {
    Map m_map1;
    Map m_map2;
    virtual ~hkRenamedClassNameRegistry();
};
hkRenamedClassNameRegistry::~hkRenamedClassNameRegistry() {}
