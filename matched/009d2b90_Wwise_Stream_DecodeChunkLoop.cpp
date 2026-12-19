// STATUS: 74.5% 612/612B exact size; identical instructions, two early-return blocks before epilogue
// COMPILER: 1310
// FLAGS: /O2 /Gy

typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;

struct Meta {
    int m_00;
    float m_04;
    int m_08;
    int m_0c;
};

struct BufDesc {
    void* m_pData;      // 0x00
    u16 m_04;           // 0x04
    u16 m_06;           // 0x06
    u16 m_08;           // 0x08
    u16 m_0a;           // 0x0a
    u32 m_0c;           // 0x0c
    Meta m_meta;        // 0x10
};

struct Chunk {
    void* m_pData;      // 0x00 (0x28)
    u16 m_04;           // 0x04 (0x2c)
    u16 m_06;           // 0x06 (0x2e)
    u16 m_08;           // 0x08 (0x30)
    u16 m_0a;           // 0x0a (0x32)
    u32 m_0c;           // 0x0c (0x34)
    Meta m_meta;        // 0x10 (0x38)
};

struct Sub0c {
    u8 pad[0x10];
    float m_10;
};

struct Sub68 {
    u8 pad[0x08];
    int m_08;
};

struct Sub6c {
    virtual void v00() = 0;
    virtual void v04() = 0;
    virtual void v08() = 0;
    virtual void v0c() = 0;
    virtual void v10() = 0;
    virtual void v14() = 0;
    virtual void v18() = 0;
    virtual void v1c() = 0;
    virtual u32 v20_GetFrames() = 0;
    u8 pad04[0xd0];
    u32 m_d4;           // 0xd4
};

struct StreamSrc {
    virtual void v00() = 0;
    virtual int GetBuf(Chunk* pChunk) = 0;
    virtual void ReleaseBuf(Chunk* pChunk) = 0;
};

struct Decoder {
    Sub0c* m_0c;        // 0x00 (0x0c)
    u32 m_10;           // 0x04 (0x10)
    float m_14;         // 0x08 (0x14)

    void SetSmoothing(float val);
    int DecodeFrame(Chunk* pChunk, BufDesc* pBuf, u32 frames);
};

void* AllocPages(u16 size);
void Array_ZeroStride(BufDesc* pBuf, u32 stride);
void Grid_ZeroCells(BufDesc* pBuf);

struct StreamLoop {
    u8 pad00[0x08];
    StreamSrc* m_src;   // 0x08
    Decoder m_dec;      // 0x0c
    u8 pad18[0x04];
    u32 m_1c;           // 0x1c
    int m_20;           // 0x20
    u8 pad24[0x04];
    Chunk m_chunk;      // 0x28
    BufDesc m_buf;      // 0x48
    Sub68* m_68;        // 0x68
    Sub6c* m_6c;        // 0x6c
    u8 m_70;            // 0x70
    u8 m_71;            // 0x71

    void MergeEntries(Chunk* pChunk, BufDesc* pBuf, int param20, u32 diff);
    int Stream_DecodeChunkLoop(BufDesc* pOut);
};

// FUNCTION: 009d2b90
int StreamLoop::Stream_DecodeChunkLoop(BufDesc* pOut)
{
    u32 req = pOut->m_08;
    int aligned = ((int)(u16)req + 3) / 4 * 4;
    bool bMetaCopied = false;
    m_dec.SetSmoothing((float)m_68->m_08);
    u32 overrideFrames = m_6c->v20_GetFrames();
    int res;

    do
    {
        if (m_chunk.m_06 == 0)
        {
            if (m_70)
            {
                pOut->m_06 = 0;
                return 0x11;
            }
            m_chunk.m_08 = 0x400;
            int r = m_src->GetBuf(&m_chunk);
            if (r != 0x2d)
            {
                if (r != 0x11)
                    return r;
                m_70 = 1;
            }
        }

        if (!m_buf.m_pData)
        {
            void* p = AllocPages(m_chunk.m_04);
            m_buf.m_pData = p;
            if (!p)
                return 0x34;
            m_buf.m_04 = m_chunk.m_04;
            m_buf.m_06 = 0;
            m_buf.m_08 = (u16)aligned;
            if (!m_71)
            {
                u32 d4 = m_6c->m_d4;
                Array_ZeroStride(&m_buf, d4);
                m_1c = d4;
                m_71 = 1;
            }
        }

        if (overrideFrames != 0xffffffff)
            req = overrideFrames;

        int saved20 = m_20;
        u16 saved2e = m_chunk.m_06;
        res = m_dec.DecodeFrame(&m_chunk, &m_buf, (u16)req);
        MergeEntries(&m_chunk, &m_buf, saved20, (u16)(saved2e - m_chunk.m_06));

        if (m_chunk.m_meta.m_00 != -1 && !bMetaCopied)
        {
            m_buf.m_meta = m_chunk.m_meta;
            m_buf.m_meta.m_00 = m_chunk.m_meta.m_00 + saved20;
            bMetaCopied = true;
        }

        m_buf.m_meta.m_04 = m_dec.m_0c->m_10 / m_dec.m_14;

        if (m_chunk.m_06 == 0)
        {
            m_src->ReleaseBuf(&m_chunk);
            m_chunk.m_pData = 0;
            m_chunk.m_06 = 0;
            m_chunk.m_08 = 0;
            m_chunk.m_0a = 0;
            m_chunk.m_0c = 0;
            m_chunk.m_meta.m_00 = -1;
            m_chunk.m_meta.m_04 = 1.0f;
            m_chunk.m_meta.m_08 = -1;
            m_chunk.m_meta.m_0c = 1;
            if (m_70 == 1)
            {
                res = 0x11;
                break;
            }
        }
    } while (res == 0x2b);

    pOut->m_pData = m_buf.m_pData;
    pOut->m_04 = m_buf.m_04;
    pOut->m_06 = m_buf.m_06;
    pOut->m_08 = m_buf.m_08;
    pOut->m_0a = m_buf.m_0a;
    pOut->m_0c = m_buf.m_0c;
    pOut->m_meta = m_buf.m_meta;
    Grid_ZeroCells(pOut);

    if (overrideFrames != 0xffffffff && res == 0x2d)
        res = 0x11;

    return res;
}
