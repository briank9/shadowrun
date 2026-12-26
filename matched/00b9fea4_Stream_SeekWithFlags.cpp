// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Files] Moves the read position of a file inside a menu package: from the start (1), from the present place (2) or from the end (4).
// NAME: XuiPackageStream_Seek
typedef long HRESULT;

struct IInner {
    virtual HRESULT __stdcall s0() = 0;
    virtual HRESULT __stdcall s1() = 0;
    virtual HRESULT __stdcall s2() = 0;
    virtual HRESULT __stdcall s3() = 0;
    virtual HRESULT __stdcall s4() = 0;
    virtual HRESULT __stdcall s5() = 0;
    virtual HRESULT __stdcall s6() = 0;
    virtual HRESULT __stdcall Seek(int mode, unsigned pos) = 0;
};

struct SubStream {
    void* vt;
    IInner* m_inner;    // +0x04
    unsigned m_base;    // +0x08
    unsigned m_size;    // +0x0c
    unsigned m_remain;  // +0x10
    unsigned m_pos;     // +0x14
};

// FUNCTION: 00b9fea4
HRESULT __stdcall Stream_SeekWithFlags(SubStream* s, unsigned char flags, int off)
{
    HRESULT hr;
    if (flags & 1) {
        if (off < 0 || (unsigned)off >= s->m_size)
            return 0x8030001d;
        hr = s->m_inner->Seek(1, s->m_base + off);
        if (hr < 0)
            return hr;
        s->m_pos = off;
    } else if (flags & 2) {
        if (s->m_pos + off >= s->m_size)
            return 0x8030001d;
        hr = s->m_inner->Seek(1, s->m_base + s->m_pos + off);
        if (hr < 0)
            return hr;
        s->m_pos += off;
    } else if (flags & 4) {
        if (off > 0 || off < (int)(1 - s->m_size))
            return 0x8030001d;
        hr = s->m_inner->Seek(1, s->m_base + s->m_size + off - 1);
        if (hr < 0)
            return hr;
        s->m_pos = s->m_size + off - 1;
    } else {
        return 0x80070057;
    }
    s->m_remain = s->m_size - s->m_pos;
    return 0;
}
