// STATUS: MATCH
// FUNCTION: 00b53b20
// FLAGS: /O2 /Gy /EHsc /MD
// DOES: [Physics] Destroys a list of display markers and gives the references to all of them back.
// NAME: hkSerializedDisplayMarkerList_dtor

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;
struct hkThreadMemory {
    void deallocateChunk(void* p, int nbytes, int cls);
    static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};

struct hkReferencedObject {
    virtual ~hkReferencedObject() throw() {}
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;
    void removeReference() const {
        if (m_memSizeAndFlags != 0) {
            if (--const_cast<short&>(m_referenceCount) == 0) {
                delete const_cast<hkReferencedObject*>(this);
            }
        }
    }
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

struct hkBaseObject {
    virtual ~hkBaseObject() throw() {}
};

struct hkSerializedDisplayMarkerList : public hkBaseObject {
    unsigned char pad[4];
    hkArray<hkReferencedObject*> m_items;
    ~hkSerializedDisplayMarkerList() throw();
};

hkSerializedDisplayMarkerList::~hkSerializedDisplayMarkerList() throw()
{
    for (int i = 0; i < m_items.m_size; i++) {
        m_items.m_data[i]->removeReference();
    }
}
