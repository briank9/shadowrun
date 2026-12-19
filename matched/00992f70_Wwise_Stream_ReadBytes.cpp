// STATUS: 20.9% esi/edi regalloc swap + sub esp 0xc vs 0x8 (550/541B)
// COMPILER: 1310
// FLAGS: /O2 /Gy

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
    if (m_pStream)
    {
        u8* pDst = (u8*)pOut;
        u32 left = size;
        while (left > 0)
        {
            if (m_28->m_dc)
                return 0x35;

            if (m_avail != 0)
            {
                u32 n = left <= m_avail ? left : m_avail;
                memcpy(pDst, m_pCur, n);
                m_pCur += n;
                *outRead += n;
                pDst += n;
                left = size - n;
                m_avail -= n;
                size = left;
            }
            else if (left < m_bufSize)
            {
                u32 toRead = (m_bufSize / m_blockSize) * m_blockSize;
                res = toRead;
                int r = m_pStream->Read(m_pBuf, toRead, 1, m_prio, (float)toRead / m_rate, &m_avail);
                if (r != 1)
                    return r;
                if (m_pStream->GetStatus() != 1)
                    return 1;
                m_pCur = (u8*)m_pBuf;
                if (m_avail == 0)
                    return toRead;
            }
            else
            {
                u32 toRead = (left / m_blockSize) * m_blockSize;
                u32 got;
                int r = m_pStream->Read(pDst, toRead, 1, m_prio, (float)toRead / m_rate, &got);
                if (r != 1 || m_pStream->GetStatus() != 1)
                    return r;
                pDst += got;
                left -= got;
                *outRead += got;
                size = left;
                if (left >= m_bufSize)
                {
                    m_pStream->GetInfo(&size);
                    return 2;
                }
            }
        }
        return res;
    }

    u32 n = size < m_avail ? size : m_avail;
    *outRead = n;
    m_avail -= n;
    memcpy(pOut, m_pMem, *outRead);
    m_pMem += *outRead;
    return 1;
}
