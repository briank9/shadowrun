// STATUS: pending
// DOES: [Physics] Destroys a shape phantom that remembers its neighbours, and frees its memory when asked to.
// NAME: CustomCachingShapePhantom::DeletingDestructor
// FUNCTION: 008835c0
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;
struct hkThreadMemory {
    void deallocateChunk(void* p, int nbytes, int cls);
    static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};
class hkReferencedObject {
public:
    hkReferencedObject() {}
    virtual ~hkReferencedObject() {}
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;
};
class CustomCachingShapePhantom : public hkReferencedObject {
public:
    void* operator new(unsigned int, void* p) { return p; }
    void operator delete(void*, void*) {}
    void operator delete(void* p) {
        hkReferencedObject* b = static_cast<hkReferencedObject*>(p);
        hkThreadMemory::getInstance().deallocateChunk(p, b->m_memSizeAndFlags, 0x2f);
    }
    CustomCachingShapePhantom() {}
    virtual ~CustomCachingShapePhantom();
};
CustomCachingShapePhantom* f() { return new (0) CustomCachingShapePhantom; }
