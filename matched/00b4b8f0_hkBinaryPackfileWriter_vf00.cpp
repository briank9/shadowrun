// STATUS: pending
// DOES: [Physics] Destroys a hkBinaryPackfileWriter and frees its memory if asked to.
// NAME: hkBinaryPackfileWriter_DeletingDestructor_00b4b8f0
// FUNCTION: 00b4b8f0
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;
struct hkThreadMemory {
    void deallocateChunk(void* p, int nbytes, int cls);
    static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};
class hkBase {
public:
    hkBase() {}
    virtual ~hkBase();
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;
};
class hkBinaryPackfileWriter : public hkBase {
public:
    void* operator new(unsigned int, void* p) { return p; }
    void operator delete(void*, void*) {}
    void operator delete(void* p) {
        hkBase* b = static_cast<hkBase*>(p);
        hkThreadMemory::getInstance().deallocateChunk(p, b->m_memSizeAndFlags, 0x06);
    }
    hkBinaryPackfileWriter() {}
    virtual ~hkBinaryPackfileWriter() {}
};
hkBinaryPackfileWriter* f() { return new (0) hkBinaryPackfileWriter; }
