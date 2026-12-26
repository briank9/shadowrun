// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Files] Destroys the record of changes and gives the loaded data back.
// NAME: hkPackfileObjectUpdateTracker_dtor

typedef unsigned int DWORD;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(DWORD dwTlsIndex);
extern DWORD g_tlsIndex;

struct hkMemory {
    void freeBlock(void* p, unsigned int size, int tag);
};

struct hkBaseObject {
    virtual ~hkBaseObject() {}
};

struct hkReferencedObject : hkBaseObject {
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;

    void removeReference() {
        if (m_memSizeAndFlags != 0) {
            m_referenceCount--;
            if (m_referenceCount == 0) {
                delete this;
            }
        }
    }
};

struct hkMap {
    ~hkMap();
};

struct hkArr8 {
    void* m_data;
    int m_size;
    int m_capacityAndFlags;

    ~hkArr8() {
        if ((m_capacityAndFlags & 0x80000000) == 0) {
            int cap = m_capacityAndFlags & 0x3fffffff;
            hkMemory* mem = (hkMemory*)TlsGetValue(g_tlsIndex);
            mem->freeBlock(m_data, cap * 8, 0x15);
        }
    }
};

struct hkPackfileObjectUpdateTracker : hkReferencedObject {
    hkReferencedObject* m_ref;
    hkArr8 m_arr;
    hkMap m_map1;
    char m_pad19[0x0f];
    hkMap m_map2;

    virtual ~hkPackfileObjectUpdateTracker();
};

// FUNCTION: 00b49830
hkPackfileObjectUpdateTracker::~hkPackfileObjectUpdateTracker() {
    m_ref->removeReference();
}
