// STATUS: 62.0% 78/79B missing xor ecx,ecx zero-reg idiom
// FLAGS: /O2 /Gy
extern unsigned char g_inited;
extern void (*g_initFn)();

struct hkReferencedObject {
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;
    hkReferencedObject() : m_referenceCount(1) {}
    virtual ~hkReferencedObject() {}
};
struct ReaderAdapter : hkReferencedObject {
    void* m_socket;
};
struct WriterAdapter : hkReferencedObject {
    void* m_socket;
};
struct hkSocket : hkReferencedObject {
    ReaderAdapter m_reader;
    WriterAdapter m_writer;
    hkSocket();
};

// FUNCTION: 00a4fe70 ??0hkSocket@@QAE@XZ
hkSocket::hkSocket() {
    m_reader.m_socket = this;
    m_writer.m_socket = this;
    if (!g_inited && g_initFn) {
        g_initFn();
        g_inited = 1;
    }
}
