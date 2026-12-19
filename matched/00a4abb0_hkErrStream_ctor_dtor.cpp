// FUNCTION: 0x00a4abb0
// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHs-c-
struct hkStreamWriter {
    virtual ~hkStreamWriter();
    unsigned short m_memSize;
    unsigned short m_refCount;
    void addReference() {
        if (m_memSize != 0) m_refCount++;
    }
};

struct hkBufferedStreamWriter : hkStreamWriter {
    hkBufferedStreamWriter(void* buf, int size, bool own); // 0xa4f2f0
    char m_pad[0x10];
};

struct hkOstream {
    void* vtbl;
    hkStreamWriter* m_writer;
    hkOstream(int);            // 0xa4a800
    ~hkOstream();              // 0xa4a860
    void write(const char* s); // 0xa4a3f0
};

struct hkError {
    virtual void v0();
    virtual void v1();
    virtual int report(int type, int id, const char* desc, const char* file, int line);
};
extern hkError* g_hkError; // 0x195b8f4

struct hkErrStream : hkOstream {
    char m_buf[0x1e0];
    hkErrStream() : hkOstream(0) {}
};

void __cdecl hkErr_Report(const char* msg) {
    hkErrStream stream;
    hkBufferedStreamWriter writer(stream.m_buf, 0x1e0, true);
    stream.m_writer = &writer;
    writer.addReference();
    stream.write(msg);
    g_hkError->report(3, 0x2636fe25, stream.m_buf, ".\\error\\hkError.cpp", 0x25);
}
