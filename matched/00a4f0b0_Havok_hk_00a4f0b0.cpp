// FUNCTION: 0x00a4f0b0
// NAME: Havok::hk_00a4f0b0
// STATUS: PARTIAL
// FLAGS: /O2 /Gy
struct Writer {
    void** vtbl;
    int write(const void* buf, int n) {
        return ((int (__thiscall*)(Writer*, const void*, int))vtbl[0xc / 4])(this, buf, n);
    }
};
struct hkBufferedStreamWriter {
    void* vtbl;
    int m4;
    Writer* m_stream;
    char* m_buf;
    int m_size;
    int flush();
};
int hkBufferedStreamWriter::flush() {
    if (!m_stream) return 0;
    int sent = 0;
    while (sent < m_size) {
        int n = m_stream->write(m_buf + sent, m_size - sent);
        sent += n;
        if (n == 0) return sent;
    }
    m_size = 0;
    return sent;
}
