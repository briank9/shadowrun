// STATUS: pending
// DOES: [Physics] Destroys a hkRigidBody and frees its memory if asked to.
// NAME: hkRigidBody_DeletingDestructor_00ab3da0
// FUNCTION: 00ab3da0
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;
struct hkThreadMemory {
    void deallocateChunk(void* p, int nbytes, int cls);
    static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};
class hkEntity {
public:
    hkEntity() {}
    virtual ~hkEntity();
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;
};
class hkRigidBody : public hkEntity {
public:
    void* operator new(unsigned int, void* p) { return p; }
    void operator delete(void*, void*) {}
    void operator delete(void* p) {
        hkEntity* b = static_cast<hkEntity*>(p);
        hkThreadMemory::getInstance().deallocateChunk(p, b->m_memSizeAndFlags, 0x2b);
    }
    hkRigidBody() {}
    virtual ~hkRigidBody() {}
};
hkRigidBody* f() { return new (0) hkRigidBody; }
