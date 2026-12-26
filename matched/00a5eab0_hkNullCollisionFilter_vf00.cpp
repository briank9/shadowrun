// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Destroys an object of class hkNullCollisionFilter and returns the memory if asked to.
// NAME: hkNullCollisionFilter_DeletingDestructor

typedef unsigned int DWORD;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(DWORD dwTlsIndex);
extern DWORD g_tlsIndex;

struct hkMemory {
    void deallocateChunk(void* p, int nbytes, int tag);
};

struct hkBaseObject {
    virtual ~hkBaseObject();
};
struct hkReferencedObject : public hkBaseObject {
    unsigned short m_memSizeAndFlags;
    unsigned short m_referenceCount;

    static void operator delete(void* p) {
        hkMemory* mem = (hkMemory*)TlsGetValue(g_tlsIndex);
        mem->deallocateChunk(p, ((hkReferencedObject*)p)->m_memSizeAndFlags, 0x25);
    }
};
struct hkF1 { virtual void vf00(); };
struct hkF2 { virtual void vf00(); };
struct hkF3 { virtual void vf00(); };
struct hkF4 { virtual void vf00(); };

struct hkNullCollisionFilter : public hkReferencedObject,
    public hkF1, public hkF2, public hkF3, public hkF4 {
    virtual ~hkNullCollisionFilter();
};

// FUNCTION: 00a5eab0
hkNullCollisionFilter::~hkNullCollisionFilter() {
}

void forceEmit_00a5eab0(hkNullCollisionFilter* p) {
    delete p;
}
