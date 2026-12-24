// STATUS: MATCH
// FLAGS: /O2 /Gy /EHs-c-
// DOES: [Data] Constructor of the buffered stream writer: keeps a reference to the stream and allocates the buffer.
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long idx);
extern unsigned long g_tlsIndex;   // 0x195b754
struct hkMemory { virtual void* allocateChunk(int align, int size, int type); };
struct hkBool { char m_bool; __forceinline hkBool(bool b) { m_bool = b; } };
struct hkReferencedObject {
    virtual ~hkReferencedObject();
    unsigned short m_memSizeAndFlags; short m_refCount;
    __forceinline hkReferencedObject() : m_refCount(1) {}
    __forceinline void addReference() const { if (m_memSizeAndFlags != 0) ++const_cast<hkReferencedObject*>(this)->m_refCount; }
};
struct hkBufferedStreamWriter : hkReferencedObject {
    hkReferencedObject* m_stream;
    void* m_buf; int m_bufSize; int m_bufCap; hkBool m_ownBuf;
    hkBufferedStreamWriter(hkReferencedObject* s, int bufSize);
};
// FUNCTION: 00a4f350
hkBufferedStreamWriter::hkBufferedStreamWriter(hkReferencedObject* s, int bufSize)
    : m_stream(s), m_ownBuf(true) {
    if (m_stream) m_stream->addReference();
    hkMemory* mem = (hkMemory*)TlsGetValue(g_tlsIndex);
    m_buf = mem->allocateChunk(0x40, bufSize, 0x18);
    m_bufCap = bufSize;
    m_bufSize = 0;
}
