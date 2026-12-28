// STATUS: MATCH
// FUNCTION: 0x00a51070
// SYMBOL: ??0Outer@@QAE@HE@Z
// FLAGS: /O2 /Gy /EHsc /MD
// DOES: [Core] Constructor of an archive that writes into a growing array.
// NAME: hkOArchive_ctorArray

typedef void* (__stdcall *FnTlsGetValue)(unsigned long);
extern unsigned long g_tlsSlot;
extern FnTlsGetValue g_TlsGetValue;

struct hkMemory {
    void* allocateChunk(int nbytes, int align);
};

struct hkReferencedObject {
    virtual void vf00();
    short m_memSizeAndFlags;
    short m_referenceCount;
    hkReferencedObject() : m_referenceCount(1) {}
};

struct Inner : public hkReferencedObject {
    Inner(int a, int b);
};

inline void* operator new(unsigned int n, void* p) { return p; }

static inline void* hkAlloc(int nbytes)
{
    hkMemory* mem = (hkMemory*)g_TlsGetValue(g_tlsSlot);
    void* p = mem->allocateChunk(nbytes, 0x18);
    ((hkReferencedObject*)p)->m_memSizeAndFlags = (short)nbytes;
    return p;
}

struct Outer : public hkReferencedObject {
    Inner* m_inner;
    unsigned char m_flag;
    Outer(int a, unsigned char b);
};

Outer::Outer(int a, unsigned char b)
    : m_flag(b)
{
    void* p = hkAlloc(0x14);
    m_inner = new (p) Inner(a, 1);
}
