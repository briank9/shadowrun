// STATUS: MATCH (gen_clusters: H43)
// DOES: [Physics] Creates a collision agent for a pair of bodies: multi ray against convex shape.
// NAME: hkMultiRayConvexAgent_create
// Havok factory `return new D(a, b, c, d);`: class operator new = hkThreadMemory::allocateChunk(0x20, 0x1d) +
// m_memSizeAndFlags (inline, no null test), ctor throw() (no EH frame).
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754

struct hkThreadMemory {
    void* allocateChunk(int nbytes, int cls);
    void deallocateChunk(void* p, int nbytes, int cls);
    static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};

struct hkReferencedObject {
    void* vfptr;
    unsigned short m_memSizeAndFlags;                  // +0x04
    short m_referenceCount;                            // +0x06
    void* operator new(unsigned int nbytes)
    {
        hkReferencedObject* b = static_cast<hkReferencedObject*>(hkThreadMemory::getInstance().allocateChunk(nbytes, 0x1d));
        b->m_memSizeAndFlags = static_cast<unsigned short>(nbytes);
        return b;
    }
};
struct D : hkReferencedObject { int x[6]; D(int a, int b, int c, int d) throw(); };

// FUNCTION: 00a760d0
D* F_00a760d0(int a, int b, int c, int d) { return new D(a, b, c, d); }
