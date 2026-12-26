// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Core] Reads bytes through the buffer of a reader and fills it again as often as needed; returns the number of bytes.
// NAME: hkBufferedStreamReader::read
#include <string.h>

struct hkBufferedStreamReader {
    virtual ~hkBufferedStreamReader();
    virtual int vf01();
    virtual int vf02();
    virtual int read(void* buf, int nbytes);
    virtual int vf04();
    virtual int vf05();
    virtual int vf06();
    virtual int vf07();
    virtual int vf08();
    virtual int vf09();
    virtual int vf0a();
    virtual int prepareBuffer();

    int pad04;
    int pad08;
    char* m_buf;
    int m_pos;
    int m_end;
};

// FUNCTION: 00a4f690
int hkBufferedStreamReader::read(void* buf, int nbytes) {
    int remaining = nbytes;
    int avail = m_end - m_pos;
    while (remaining > avail) {
        memcpy(buf, m_buf + m_pos, avail);
        m_pos += avail;
        buf = (char*)buf + avail;
        remaining -= avail;
        if (prepareBuffer() != 0) {
            return nbytes - remaining;
        }
        avail = m_end - m_pos;
    }
    memcpy(buf, m_buf + m_pos, remaining);
    m_pos += remaining;
    return nbytes;
}
