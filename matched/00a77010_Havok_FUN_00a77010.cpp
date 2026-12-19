// STATUS: 3.6%
// FUNCTION: 00a77010 ?Havok_FUN_00a77010@@YAPAUDerived770@@PAUHolder770@@HHPAX@Z
// FLAGS: /O2 /Gy /EHsc /MD /Ob2

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;
struct hkThreadMemory {
    void* allocateChunk(int nbytes, int cls);
    static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};

struct hkReferencedObject {
    virtual ~hkReferencedObject() throw() {}
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;
};

extern void InitSub(void* src, void* dst);

struct Base770 : public hkReferencedObject {
    void* m_ptr;
    unsigned char m_sub[0x10];
    int m_a, m_b, m_c, m_d;

    __forceinline Base770(void* p) : m_ptr(p) {
        m_memSizeAndFlags = 0x2c;
        m_referenceCount = 1;
        m_a = -1;
        m_b = -1;
        m_c = -1;
        m_d = -1;
    }
};

struct Derived770 : public Base770 {
    void* operator new(unsigned int, void* p) { return p; }
    void operator delete(void*, void*) {}
    __forceinline Derived770(void* src, void* p) : Base770(p) {
        InitSub(src, m_sub);
    }
};

struct Holder770 {
    unsigned char* m_p;
};

Derived770* Havok_FUN_00a77010(Holder770* h, int, int, void* p)
{
    void* mem = hkThreadMemory::getInstance().allocateChunk(sizeof(Derived770), 0x1d);
    return new (mem) Derived770(h->m_p + 0x20, p);
}
