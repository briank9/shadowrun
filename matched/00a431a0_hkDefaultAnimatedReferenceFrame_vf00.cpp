// STATUS: 23.2% scalar deleting dtor diff
// FLAGS: /O2 /Gy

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

    static void operator delete(void* p) {
        hkReferencedObject* obj = (hkReferencedObject*)p;
        hkMemory* mem = (hkMemory*)TlsGetValue(g_tlsIndex);
        mem->freeBlock(obj, obj->m_memSizeAndFlags, 0x38);
    }
};

struct hkDefaultAnimatedReferenceFrame : hkReferencedObject {
    char m_pad08[0x2c];
    void* m_data;
    int m_size;

    virtual ~hkDefaultAnimatedReferenceFrame();
};

// FUNCTION: 00a431a0
hkDefaultAnimatedReferenceFrame::~hkDefaultAnimatedReferenceFrame() {
    if (m_memSizeAndFlags != 0) {
        hkMemory* mem = (hkMemory*)TlsGetValue(g_tlsIndex);
        mem->freeBlock(m_data, m_size << 4, 0x38);
    }
}
