// STATUS: 8.6%
// FUNCTION: 0061a790 ??1HavokError@@UAE@XZ
// FLAGS: /O2 /Gy /EHsc /MD /GS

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

struct hkReferencedObject {
    virtual ~hkReferencedObject() throw() {}
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;
};

struct ErrSub {
    unsigned char pad[0x0c];
    ~ErrSub();
};

struct HavokError : public hkReferencedObject {
    ErrSub m_sub;
    hkArray<int> m_arr;
    virtual ~HavokError() throw();
};

HavokError::~HavokError() throw()
{
}
