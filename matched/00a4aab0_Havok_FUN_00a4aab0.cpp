// STATUS: MATCH - shares the hkErrorStream class of 00a4abb0, reference count through an int getter
// FLAGS: /O2 /Gy /GS-
// DOES: [Debug] Reports that the count of users of an object is wrong, with hints for the usual mistakes.
// NAME: hkReferencedObject_ReportCountError
struct hkBool { char m_bool; hkBool(bool b) : m_bool(b) {} };
struct hkReferencedObject {
    virtual ~hkReferencedObject();                                     // 0xa4a860
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;
    int getReferenceCount() const { return m_referenceCount; }
    void addReference() const { if (m_memSizeAndFlags != 0) ++const_cast<hkReferencedObject*>(this)->m_referenceCount; }
};
struct hkStreamWriter {
    void* vtbl;
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;
    int m_08; void* m_buf; int m_pos, m_size; int m_own;
    hkStreamWriter(char* buf, int size, hkBool own);                   // 0xa4f2f0
    void addReference() const { if (m_memSizeAndFlags != 0) ++const_cast<hkStreamWriter*>(this)->m_referenceCount; }
};
inline void* operator new(unsigned int, void* p) { return p; }
struct hkOstream {
    virtual ~hkOstream();                                              // 0xa4a860
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;
    hkStreamWriter* m_writer;
    hkOstream(hkStreamWriter* w);                                      // 0xa4a800
    hkOstream& operator<<(const char* s);                              // 0xa4a3f0
    hkOstream& operator<<(const void* p);                              // 0xa4a310
    hkOstream& operator<<(int v);                                      // 0xa4a500
};
struct hkErrorStream : hkOstream {
    hkErrorStream(char* buf, int size) : hkOstream((hkStreamWriter*)0) {
        m_writer = new (buf + size - 0x20) hkStreamWriter(buf, size - 0x20, true);
        m_writer->addReference();
    }
    virtual ~hkErrorStream();                                          // 0xa4a860
};
struct hkError {
    virtual void d0();
    virtual void d1();
    virtual int message(int type, unsigned int id, const char* text, const char* file, int line);
};
extern hkError* g_hkError;                                             // 0x195b8f4
// FUNCTION: 00a4aab0
void hkRefCountError(const hkReferencedObject* obj, const char* why)
{
    char buf[0x200];
    hkErrorStream os(buf, 0x200);
    os << "Reference count error on object " << (const void*)obj << " with ref count of " << obj->getReferenceCount()
       << " in " << why << ".\n" << " * Are you calling delete instead of removeReference?\n" << " * Have you called removeReference too many times?\n" << " * Is this a valid object?\n" << " * Do you have more than 32768 references? (unlikely)\n";
    g_hkError->message(3, 0x2c66f2d8, buf, ".\\error\\hkError.cpp", 0x1e);
}
