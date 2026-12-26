// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Destroys an object of the world: frees its properties and gives the reference to its shape back.
// NAME: hkWorldObject_dtor
extern "C" unsigned long g_tlsIndex;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);

struct hkMem {
    void deallocateChunk(void* p, int nbytes, int tag);
};

struct hkBaseObject {
    virtual ~hkBaseObject() {}
};

struct hkReferencedObject : hkBaseObject {
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;

    void removeReference() {
        if (m_memSizeAndFlags != 0) {
            if (--m_referenceCount == 0) {
                delete this;
            }
        }
    }
};

struct Elem8 {
    char data[8];
};

struct Elem10 {
    char data[16];
};

template <typename T>
struct hkArray {
    T* m_data;
    int m_size;
    int m_capacityAndFlags;

    ~hkArray() {
        if ((m_capacityAndFlags & 0x80000000) == 0) {
            int cap = m_capacityAndFlags & 0x3fffffff;
            hkMem* mem = (hkMem*)TlsGetValue(g_tlsIndex);
            mem->deallocateChunk(m_data, cap * (int)sizeof(T), 0x15);
        }
    }
};

struct hkWorldObject : hkBaseObject {
    char pad04[0x0c];
    hkReferencedObject* m_ref;
    char pad14[0x20];
    hkArray<Elem8> m_arr8;
    char pad40[0x0c];
    hkArray<Elem10> m_arr10;

    virtual ~hkWorldObject();
};

// FUNCTION: 00aae6c0
hkWorldObject::~hkWorldObject() {
    if (m_ref) {
        m_ref->removeReference();
    }
}
