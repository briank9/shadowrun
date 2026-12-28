// STATUS: MATCH
// FUNCTION: 00a4f2f0 ??0hkBufferedStreamWriter@@QAE@PAXHUhkBool@@@Z
// FLAGS: /O2 /Gy /EHsc /MD
// DOES: [Core] Constructor of a writer into a memory buffer; on request the last byte stays as an end mark.

struct hkBool {
    char m_bool;
};

void* __cdecl hk_memset(void* p, int c, unsigned int n);

struct hkReferencedObject {
    virtual void vf00();
    short m_memSizeAndFlags;
    short m_referenceCount;
    hkReferencedObject() : m_referenceCount(1) {}
};

struct hkBufferedStreamWriter : public hkReferencedObject {
    int m_08;
    void* m_buf;
    int m_pos;
    int m_size;
    char m_own;

    hkBufferedStreamWriter(void* buf, int size, hkBool nullTerm);
};

hkBufferedStreamWriter::hkBufferedStreamWriter(void* buf, int size, hkBool nullTerm)
    : m_08(0)
    , m_buf(buf)
    , m_pos(0)
    , m_size(nullTerm.m_bool ? size - 1 : size)
    , m_own(0)
{
    if (nullTerm.m_bool) {
        hk_memset(buf, 0, size);
    }
}
