// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /MD
// DOES: [Physics] Destroys the stored data of a part of a mesh that consists of shapes: frees its arrays.
// NAME: hkStorageExtendedMeshShape_ShapeSubpartStorage_dtor
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;
struct hkThreadMemory {
    void deallocateChunk(void* p, int nbytes, int cls);
    static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};
template <typename T> struct hkArray {
    enum { CAPACITY_MASK = 0x3fffffff, DONT_DEALLOCATE_FLAG = 0x80000000 };
    T* m_data;
    int m_size;
    int m_capacityAndFlags;
    ~hkArray() {
        if ((m_capacityAndFlags & DONT_DEALLOCATE_FLAG) == 0) {
            int n = m_capacityAndFlags & CAPACITY_MASK;
            hkThreadMemory& mem = hkThreadMemory::getInstance();
            mem.deallocateChunk(m_data, n * sizeof(T), 0x15);
        }
    }
};
class hkReferencedObject {
public:
    virtual ~hkReferencedObject() throw() {}
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;
};
class hkObj : public hkReferencedObject {
public:
    void* operator new(unsigned int, void* p) { return p; }
    void operator delete(void*, void*) {}
    void operator delete(void* p) {
        hkReferencedObject* b = static_cast<hkReferencedObject*>(p);
        hkThreadMemory::getInstance().deallocateChunk(p, b->m_memSizeAndFlags, 0x1d);
    }
    hkObj() {}
    virtual ~hkObj() throw();
    struct E0 { char c[4]; };
    hkArray<E0> m_a0;
    struct E1 { char c[1]; };
    hkArray<E1> m_a1;
    struct E2 { char c[4]; };
    hkArray<E2> m_a2;
    struct E3 { char c[2]; };
    hkArray<E3> m_a3;
};
// FUNCTION: 00a5ade0
hkObj::~hkObj() {}
