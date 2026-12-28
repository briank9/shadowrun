// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /MD
// DOES: [Debug] Destroys the error reporter and frees its memory if asked to.
// NAME: hkDefaultError_DeletingDestructor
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
        hkThreadMemory::getInstance().deallocateChunk(p, b->m_memSizeAndFlags, 0x16);
    }
    hkObj() {}
    virtual ~hkObj() throw() {}
    __declspec(noinline) void* ScalarDelete(unsigned int flags) {
        this->hkObj::~hkObj();
        if (flags & 1) operator delete(this);
        return this;
    }
    struct X0 { ~X0() throw(); int v; } m_x0;
    char pad1[8];
    struct E1 { char c[4]; };
    hkArray<E1> m_a1;
};
// FUNCTION: 00a4c1e0 ?ScalarDelete@hkObj@@QAEPAXI@Z
void* f(hkObj* o, unsigned int fl) { return o->ScalarDelete(fl); }
