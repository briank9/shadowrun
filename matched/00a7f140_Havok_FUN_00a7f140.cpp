// STATUS: MATCH (gen_clusters: I19)
// DOES: [Physics] Creates a collision agent for a pair of bodies: sphere against capsule, with the two bodies swapped.
// NAME: hkSphereCapsuleAgent_createSwapped
// Havok collision-agent factory `create(bodyA, bodyB, input, mgr) { return new D(mgr); }`: class operator new =
// allocateChunk(0x10, 0x1d) + m_memSizeAndFlags, refcount 1, m_mgr, m_s = -1 set in the base ctor.
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754
struct hkThreadMemory {
    void* allocateChunk(int nbytes, int cls);
    void deallocateChunk(void* p, int nbytes, int cls);
    static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};
struct hkBaseObject { virtual ~hkBaseObject() {} };
struct hkReferencedObject : hkBaseObject {
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;
    hkReferencedObject() : m_referenceCount(1) {}
    void* operator new(unsigned int nbytes)
    {
        hkReferencedObject* b = static_cast<hkReferencedObject*>(hkThreadMemory::getInstance().allocateChunk(nbytes, 0x1d));
        b->m_memSizeAndFlags = static_cast<unsigned short>(nbytes);
        return b;
    }
};
struct A : hkReferencedObject { void* m_mgr; short m_s; A(void* m) : m_mgr(m) { m_s = -1; } };
struct D : A { D(void* m) : A(m) {} virtual ~D(); };

// FUNCTION: 00a7f140
A* Create_00a7f140(const void* a, const void* b, const void* c, void* mgr) { return new D(mgr); }
