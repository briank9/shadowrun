// STATUS: MATCH
// FUNCTION: 00a76c20 ?ScalarDelete@hkObj@@QAEPAXI@Z
// FLAGS: /O2 /Gy /EHsc /MD
// DOES: [Physics] Destroys the collision agent of class hkMultiRayConvexAgent (multi ray against convex shape, version with the two bodies swapped) and returns the memory if asked to.
// NAME: hkSymmetricAgentLinearCast_hkMultiRayConvexAgent_DeletingDestructor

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
    virtual ~hkObj() throw() {}
    __declspec(noinline) void* ScalarDelete(unsigned int flags) {
        this->hkObj::~hkObj();
        if (flags & 1) operator delete(this);
        return this;
    }
    int pad_8[1];
    hkArray<short> m_array;
};

void* f(hkObj* o, unsigned int fl) { return o->ScalarDelete(fl); }
