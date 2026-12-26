// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Destroys a block of Mopp code and frees its memory if asked to.
// NAME: hkMoppCode_DeletingDestructor

typedef unsigned int DWORD;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(DWORD dwTlsIndex);
extern DWORD g_tlsIndex;

struct hkMemory {
    void freeBlock(void* p, unsigned int size, int tag);
};

struct hkArray {
    void* m_data;
    int m_size;
    int m_capacityAndFlags;

    ~hkArray() {
        if ((m_capacityAndFlags & 0x80000000) == 0) {
            int cap = m_capacityAndFlags & 0x3fffffff;
            hkMemory* mem = (hkMemory*)TlsGetValue(g_tlsIndex);
            mem->freeBlock(m_data, cap, 0x15);
        }
    }
};

struct hkBaseObject {
    virtual ~hkBaseObject() {}
};

struct hkReferencedObject : hkBaseObject {
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;

    static void operator delete(void* p) {
        hkReferencedObject* obj = (hkReferencedObject*)p;
        hkMemory* mem = (hkMemory*)TlsGetValue(g_tlsIndex);
        mem->freeBlock(obj, obj->m_memSizeAndFlags, 0x26);
    }
};

struct hkMoppCode : hkReferencedObject {
    char m_pad08[0x18];
    hkArray m_code;

    virtual ~hkMoppCode();
};

// FUNCTION: 00ae3ba0
hkMoppCode::~hkMoppCode() {
}
