// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Destroys a hkStiffSpringChainData and frees its memory if asked to.
// NAME: hkStiffSpringChainData_DeletingDestructor_00ab1740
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
            hkThreadMemory::getInstance().deallocateChunk(m_data, n * sizeof(T), 0x15);
        }
    }
};

struct Item48 { char d[0x30]; };

class hkBaseObject {
public:
    virtual ~hkBaseObject() throw() {}
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;
};

class hkStiffSpringChainData : public hkBaseObject {
public:
    static void operator delete(void* p) {
        hkStiffSpringChainData* o = (hkStiffSpringChainData*)p;
        hkThreadMemory::getInstance().deallocateChunk(p, o->m_memSizeAndFlags, 0x2a);
    }
    hkStiffSpringChainData() {}
    virtual ~hkStiffSpringChainData() throw() {}
    char pad[0x10];
    hkArray<Item48> m_arr;
};

// FUNCTION: 00ab1740 ??_GhkStiffSpringChainData@@UAEPAXI@Z
hkStiffSpringChainData* mk() { return new hkStiffSpringChainData(); }
