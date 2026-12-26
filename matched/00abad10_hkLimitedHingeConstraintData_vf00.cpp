// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Destroys a hkLimitedHingeConstraintData and frees its memory if asked to.
// NAME: hkLimitedHingeConstraintData_DeletingDestructor_00abad10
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

class hkLimitedHingeConstraintData : public hkReferencedObject {
public:
    static void operator delete(void* p) {
        hkLimitedHingeConstraintData* o = (hkLimitedHingeConstraintData*)p;
        hkThreadMemory::getInstance().deallocateChunk(p, o->m_memSizeAndFlags, 0x2a);
    }
    hkLimitedHingeConstraintData() {}
    virtual ~hkLimitedHingeConstraintData() throw() {
        if (m_ref) m_ref->removeReference();
    }
    char pad[0xa8];
    hkReferencedObject* m_ref;
};

// FUNCTION: 00abad10 ??_GhkLimitedHingeConstraintData@@UAEPAXI@Z
hkLimitedHingeConstraintData* mk() { return new hkLimitedHingeConstraintData(); }
