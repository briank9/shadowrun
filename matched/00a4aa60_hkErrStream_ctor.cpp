// STATUS: MATCH
// FUNCTION: 0x00a4aa60
// FLAGS: /O2 /Gy /EHsc /MD
// DOES: [Core] Creates an output stream for messages that writes into a given buffer; the writer itself takes the last 32 bytes of that buffer.
// NAME: hkErrStream_ctor

struct hkBool {
    char m_bool;
    hkBool(bool b) : m_bool(b) {}
};

struct hkReferencedObject {
    virtual void vf00();
    short m_memSizeAndFlags;
    short m_referenceCount;
    void addReference() const
    {
        if (m_memSizeAndFlags != 0) {
            ++const_cast<hkReferencedObject*>(this)->m_referenceCount;
        }
    }
};

struct hkStreamWriter : public hkReferencedObject {
    hkStreamWriter(char* buf, int size, hkBool own);
};

struct hkOstream : public hkReferencedObject {
    hkStreamWriter* m_writer;
    hkOstream(hkStreamWriter* w);
};

struct hkErrStream : public hkOstream {
    hkErrStream(char* buf, int size);
};

inline void* operator new(unsigned int n, void* p) { return p; }

hkErrStream::hkErrStream(char* buf, int size)
    : hkOstream(0)
{
    char* end = buf + (size - 0x20);
    hkStreamWriter* w = end ? new (end) hkStreamWriter(buf, size - 0x20, true) : 0;
    m_writer = w;
    w->addReference();
}
