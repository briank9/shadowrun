// FLAGS: /O2 /Gy /EHsc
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
struct Item16 { char d[0x10]; };

class hkBaseObject {
public:
    virtual ~hkBaseObject() throw() {}
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;
};

class Derived : public hkBaseObject {
public:
    char pad[0x38];
    hkArray<Item48> m_a;
    int pad2;
    hkArray<Item16> m_b;
    virtual ~Derived() throw() {}
};

// FUNCTION: 00a68920
void Destroy(Derived* o) { o->Derived::~Derived(); }
