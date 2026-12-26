// FLAGS: /O2 /Gy /EHsc
// STATUS: MATCH
// DOES: [Physics] Destructor of a mopp shape: gives up the child shape collection.
// NAME: hkMoppBvTreeShape_dtor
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

class hkReferencedObject {
public:
    virtual ~hkReferencedObject() throw() {}
    void removeReference() {
        if (m_memSizeAndFlags != 0) {
            --m_referenceCount;
            if (m_referenceCount == 0) delete this;
        }
    }
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;
    char pad0[8];
};

struct hkShapeContainer { virtual ~hkShapeContainer() {} };

class hkMoppBvTreeShape : public hkReferencedObject, public hkShapeContainer {
public:
    hkReferencedObject* m_child;
    char pad2[0x5c];
    hkArray<double> m_arr;
    virtual ~hkMoppBvTreeShape() throw() {
        m_child->removeReference();
    }
};

// FUNCTION: 00a60d30
void Destroy(hkMoppBvTreeShape* o) { o->hkMoppBvTreeShape::~hkMoppBvTreeShape(); }
