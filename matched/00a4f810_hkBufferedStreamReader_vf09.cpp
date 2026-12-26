// STATUS: MATCH (hkBufferedStreamReader::seek: forwards (offset, whence) to the child -> jmp eax)
// DOES: [Core] Moves the reading place of a buffered reader and empties the buffer.
// NAME: hkBufferedStreamReader::seek
enum hkResult { HK_SUCCESS = 0, HK_FAILURE = 1 };
enum SeekWhence { STREAM_SET = 0, STREAM_CUR = 1, STREAM_END = 2 };
struct hkStreamReader {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual hkResult seek(int offset, SeekWhence whence);
};
struct hkBufferedStreamReader {
    struct Buffer {
        char* begin;
        int current;
        int size;
        int capacity;
        int markPos;
        int markLimit;
    };
    virtual void v0();
    int m_memSizeAndFlags;
    hkStreamReader* m_stream;
    Buffer m_buf;
    hkResult seek(int offset, SeekWhence whence);
};
// FUNCTION: 00a4f810
hkResult hkBufferedStreamReader::seek(int offset, SeekWhence whence) {
    m_buf.markPos = -1;
    m_buf.markLimit = -1;
    m_buf.current = 0;
    m_buf.size = 0;
    return m_stream->seek(offset, whence);
}
