// STATUS: MATCH
// FUNCTION: 00b1e5e0 ?ScalarDelete@hkContinuousSimulation@@QAEPAXI@Z
// FLAGS: /O2 /Gy /EHsc /MD
// DOES: [Physics] Destroys a hkContinuousSimulation and frees its memory if asked to.
// NAME: hkContinuousSimulation_DeletingDestructor_00b1e5e0

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;
struct hkThreadMemory {
    void deallocateChunk(void* p, int nbytes, int cls);
    static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};

struct Elem64 { unsigned char d[64]; };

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

struct SubB1E {
    virtual ~SubB1E();
};

class hkReferencedObject {
public:
    virtual ~hkReferencedObject() throw();
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;
};

class hkContinuousSimulation : public hkReferencedObject {
public:
    void operator delete(void* p) {
        hkReferencedObject* b = static_cast<hkReferencedObject*>(p);
        hkThreadMemory::getInstance().deallocateChunk(p, b->m_memSizeAndFlags, 0x13);
    }
    unsigned char pad_8[0x28];
    hkArray<Elem64> m_arr;
    SubB1E* m_sub;

    virtual ~hkContinuousSimulation() throw() {
        delete m_sub;
    }
    __declspec(noinline) void* ScalarDelete(unsigned int flags) {
        this->hkContinuousSimulation::~hkContinuousSimulation();
        if (flags & 1) operator delete(this);
        return this;
    }
};

void* f(hkContinuousSimulation* p, unsigned int fl) { return p->ScalarDelete(fl); }
