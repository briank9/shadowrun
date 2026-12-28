// STATUS: MATCH
// FUNCTION: 0048f5c0
// FLAGS: /O2 /Gy
// DOES: [Data] Creates a stream over a block of memory with a given size and mode.
// NAME: IO::MemoryStream::MemoryStream
struct Stream {
    int m_04;
    char m_08;
    char* m_0c;
    char* m_10;
    char* m_14;
    int m_18;
    virtual ~Stream();
    Stream(char* buf, int mode, int size);
};
Stream::Stream(char* buf, int mode, int size) {
    m_0c = buf;
    m_18 = mode;
    m_14 = buf;
    m_10 = buf + size;
    m_04 = 0;
    m_08 = 0;
}
