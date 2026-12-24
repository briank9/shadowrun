// STATUS: MATCH
// NAME: Havok::hk_00a4f0b0
// DOES: [Havok] hkBufferedStreamWriter::flush: writes the buffer to the stream until all bytes are out; gives the number of bytes written.
// FLAGS: /O2 /Gy
// FUNCTION: 00a4f0b0
struct Writer { virtual void v0(); virtual void v1(); virtual void v2(); virtual int write(const void* b, int n); };
struct Buffered { int m_0, m_4; Writer* m_stream; char* m_buf; int m_size; int flush(); };
int Buffered::flush() { if (m_stream) { const int n = m_size; int sent = 0; while (sent < n) { int w = m_stream->write(m_buf + sent, n - sent); sent += w; if (w == 0) return sent; } m_size = 0; return sent; } return 0; }
