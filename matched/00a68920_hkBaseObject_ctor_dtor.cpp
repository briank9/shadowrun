// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /MD
// DOES: [Physics] Destroys a hkConvexVerticesShape with its corner points and planes.
// NAME: hkConvexVerticesShape_dtor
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
class __declspec(novtable) hkObj : public hkReferencedObject {
public:
    void* operator new(unsigned int, void* p) { return p; }
    void operator delete(void*, void*) {}
    void operator delete(void* p) {
        hkReferencedObject* b = static_cast<hkReferencedObject*>(p);
        hkThreadMemory::getInstance().deallocateChunk(p, b->m_memSizeAndFlags, 0x1d);
    }
    hkObj() {}
    virtual ~hkObj() throw();
    char pad0[56];
    struct E0 { char c[48]; };
    hkArray<E0> m_a0;
    char pad1[4];
    struct E1 { char c[16]; };
    hkArray<E1> m_a1;
};
// FUNCTION: 00a68920
hkObj::~hkObj() {}
