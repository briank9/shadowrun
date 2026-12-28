// STATUS: MATCH
// FUNCTION: 00a51010 ??0Outer@@QAE@PAXHE@Z
// FLAGS: /O2 /Gy /EHsc /MD
// DOES: [Core] Constructor of an archive that writes into a given memory buffer.
// NAME: hkOArchive_ctorBuffer

struct hkBool {
    char m_bool;
    hkBool(bool b) : m_bool(b) {}
};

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
    hkBufferedStreamWriter(void* buf, int size, hkBool nullTerm);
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
    hkBufferedStreamWriter* m_writer;
    unsigned char m_flag;
    Outer(void* buf, int size, unsigned char flag);
};

Outer::Outer(void* buf, int size, unsigned char flag)
    : m_flag(flag)
{
    void* p = hkAlloc(0x1c);
    m_writer = new (p) hkBufferedStreamWriter(buf, size, false);
}
