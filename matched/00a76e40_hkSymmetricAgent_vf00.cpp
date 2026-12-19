// FLAGS: /O2 /Gy /EHsc
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;

struct hkThreadMemory {
    void deallocateChunk(void* p, int nbytes, int cls);
    static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};

class hkBaseObject {
public:
    virtual ~hkBaseObject() throw() {}
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;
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

class hkAgent : public hkBaseObject {
public:
    static void operator delete(void* p) {
        hkAgent* o = (hkAgent*)p;
        hkThreadMemory::getInstance().deallocateChunk(p, o->m_memSizeAndFlags, 0x1d);
    }
    hkAgent() {}
    virtual ~hkAgent() throw() {}
    int m_8;
    hkArray<short> m_arr;
};

// FUNCTION: 00a76e40 ??_GhkAgent@@UAEPAXI@Z
hkAgent* mk() { return new hkAgent(); }
