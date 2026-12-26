// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Destroys a hkPrismaticConstraintData and frees its memory if asked to.
// NAME: hkPrismaticConstraintData_DeletingDestructor_00ab4c50
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;

struct hkThreadMemory {
    void deallocateChunk(void* p, int nbytes, int cls);
    static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};

class hkReferencedObject {
public:
    virtual ~hkReferencedObject() throw() {}
    void removeReference() {
        if (m_memSizeAndFlags != 0) {
            --m_referenceCount;
            if (m_referenceCount == 0) delete this;
        }
    }
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;
};

class hkPrismaticConstraintData : public hkReferencedObject {
public:
    static void operator delete(void* p) {
        hkPrismaticConstraintData* o = (hkPrismaticConstraintData*)p;
        hkThreadMemory::getInstance().deallocateChunk(p, o->m_memSizeAndFlags, 0x2a);
    }
    hkPrismaticConstraintData() {}
    virtual ~hkPrismaticConstraintData() throw() {
        if (m_ref) m_ref->removeReference();
    }
    char pad[0xa4];
    hkReferencedObject* m_ref;
};

// FUNCTION: 00ab4c50 ??_GhkPrismaticConstraintData@@UAEPAXI@Z
hkPrismaticConstraintData* mk() { return new hkPrismaticConstraintData(); }
