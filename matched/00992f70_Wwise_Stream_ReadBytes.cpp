// STATUS: MATCH
// DOES: [Audio] Reads the next bytes of a sound stream into the given buffer: copies what is already buffered, reads large amounts directly from the stream and refills the buffer for small ones. Returns 1 when done, 2 when a large read needs another call, and an error code otherwise; sounds kept in memory are copied from there.
// COMPILER: 1310
// FLAGS: /O2 /Gy
template<class T> __forceinline volatile T& VOL_(T& x) { return (volatile T&)x; }

#include <string.h>

typedef unsigned int u32;
typedef unsigned char u8;

struct Stream {
    virtual void v00() = 0;
    virtual void v04() = 0;
    virtual void v08() = 0;
    virtual void v0c() = 0;
    virtual int Read(void* pBuf, u32 size, int bAsync, u8 prio, float deadline, u32* outRead) = 0;
    virtual void v14() = 0;
    virtual void GetInfo(u32* outInfo) = 0;
    virtual void v1c() = 0;
    virtual void v20() = 0;
    virtual void v24() = 0;
    virtual int GetStatus() = 0;
};

struct Sub28 {
    u8 pad[0xdc];
    char m_dc;
};

struct Reader {
    void* m_pBuf;       // 0x00
    u8* m_pCur;         // 0x04
    u32 m_avail;        // 0x08
    u32 m_bufSize;      // 0x0c
    u32 m_blockSize;    // 0x10
    u32 m_14;           // 0x14
    u8* m_pMem;         // 0x18
    Stream* m_pStream;  // 0x1c
    float m_rate;       // 0x20
    u8 m_prio;          // 0x24
    u8 pad25[3];
    Sub28* m_28;        // 0x28

    int Stream_ReadBytes(void* pOut, u32 size, u32* outRead);
};

// FUNCTION: 00992f70
int Reader::Stream_ReadBytes(void* pOut, u32 size, u32* outRead)
{
    *outRead = 0;
    int res = 1;
    u8* pDst = (u8*)pOut;
    if (m_pStream)
    {
        while (size > 0)
        {
            if (m_28->m_dc)
            {
                res = 0x35;
                break;
            }
            if (m_avail != 0)
            {
                u32 n = m_avail < size ? m_avail : size;
                memcpy(pDst, m_pCur, n);
                VOL_(m_pCur) += n;
                *outRead += n;
                pDst += n;
                VOL_(m_avail) -= n;
                size -= n;
            }
            else
            {
                Stream* s = m_pStream;
                if (size >= m_bufSize)
                {
                    u32 toRead = size / m_blockSize * m_blockSize;
                    u32 got;
                    res = s->Read(pDst, toRead, 1, m_prio, (float)toRead / m_rate, &got);
                    if (res != 1 || m_pStream->GetStatus() != 1)
                        return res;
                    pDst += got;
                    *outRead += got;
                    size -= got;
                    if (size >= m_bufSize)
                    {
                        u32 info; m_pStream->GetInfo(&info);
                        return 2;
                    }
                }
                else
                {
                    u32 toRead = m_bufSize / m_blockSize * m_blockSize;
                    res = s->Read(m_pBuf, toRead, 1, m_prio, (float)toRead / m_rate, &m_avail);
                    if (res != 1 || m_pStream->GetStatus() != 1)
                        return res;
                    m_pCur = (u8*)m_pBuf;
                    if (m_avail == 0)
                        break;
                }
            }
        }
    }
    else
    {
        u32 n = size < m_avail ? size : m_avail;
        *outRead = n;
        m_avail -= n;
        memcpy(pDst, m_pMem, *outRead);
        m_pMem += *outRead;
    }
    return res;
}
