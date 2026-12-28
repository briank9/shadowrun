// STATUS: MATCH
// FUNCTION: 0x00a4a8c0
// SYMBOL: ??0hkOstream@@QAE@PAXHH@Z
// FLAGS: /O2 /Gy /EHsc /MD
// DOES: [Core] Creates an output stream that writes to a memory buffer or another writer, through a buffer of its own.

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

struct hkBufferedStreamWriter : public hkReferencedObject {
    hkBufferedStreamWriter(void* a, int b, int c);
};

inline void* operator new(unsigned int n, void* p) { return p; }

static inline void* hkAlloc(int nbytes)
{
    hkMemory* mem = (hkMemory*)g_TlsGetValue(g_tlsSlot);
    void* p = mem->allocateChunk(nbytes, 0x18);
    ((hkReferencedObject*)p)->m_memSizeAndFlags = (short)nbytes;
    return p;
}

struct hkOstream : public hkReferencedObject {
    hkBufferedStreamWriter* m_writer;
    hkOstream(void* a, int b, int c);
};

hkOstream::hkOstream(void* a, int b, int c)
{
    void* p = hkAlloc(0x1c);
    m_writer = new (p) hkBufferedStreamWriter(a, b, c);
}
