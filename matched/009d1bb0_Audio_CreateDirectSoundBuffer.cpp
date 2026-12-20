// STATUS: 8.6%
// COMPILER: 1310
// FUNCTION: 009d1bb0

typedef unsigned long DWORD;
typedef unsigned short WORD;
typedef long HRESULT;

extern "C" void* __cdecl memset(void* dst, int val, unsigned int count);

struct WAVEFORMATEX_9d1 {
    WORD wFormatTag;
    WORD nChannels;
    DWORD nSamplesPerSec;
    DWORD nAvgBytesPerSec;
    WORD nBlockAlign;
    WORD wBitsPerSample;
    WORD cbSize;
    WORD pad;
    DWORD ext[5];
};

struct DSBUFFERDESC_9d1 {
    DWORD dwSize;
    DWORD dwFlags;
    DWORD dwBufferBytes;
    DWORD dwReserved;
    WAVEFORMATEX_9d1* lpwfxFormat;
    int guid[4];
};

struct IDSBuf9d1 {
    virtual HRESULT QueryInterface(const void* iid, void** out) = 0;
    virtual DWORD AddRef() = 0;
    virtual DWORD Release() = 0;
    virtual HRESULT vf0c(const DSBUFFERDESC_9d1* desc, IDSBuf9d1** out, void* unk) = 0;
    virtual HRESULT vf10() = 0;
    virtual HRESULT vf14() = 0;
    virtual HRESULT vf18() = 0;
    virtual HRESULT vf1c() = 0;
    virtual HRESULT vf20() = 0;
    virtual HRESULT vf24() = 0;
    virtual HRESULT vf28() = 0;
    virtual HRESULT Lock(DWORD off, DWORD bytes, void** p1, DWORD* s1, void** p2, DWORD* s2, DWORD flags) = 0;
    virtual HRESULT vf30() = 0;
    virtual HRESULT vf34() = 0;
    virtual HRESULT vf38() = 0;
    virtual HRESULT SetCurrentPosition(DWORD pos) = 0;
    virtual HRESULT vf40() = 0;
    virtual HRESULT SetFrequency(DWORD freq) = 0;
    virtual HRESULT vf48() = 0;
    virtual HRESULT Unlock(void* p1, DWORD s1, void* p2, DWORD s2) = 0;
};

extern unsigned char g_flag_195afda;
extern IDSBuf9d1* g_ds_195b434;
extern const char g_iid_fef58c[];

void __cdecl InitWfx_9d1a60(WAVEFORMATEX_9d1* wfx, int ch);

struct DSWrapper9d1 {
    char pad0[0x18];
    int m_18;         // +0x18
    int pad1c;
    IDSBuf9d1* m_20;  // +0x20
    DWORD m_24;       // +0x24
    void* m_28;       // +0x28
    void* m_2c;       // +0x2c
    int pad30;
    DWORD m_34;       // +0x34
    int pad38[3];
    WORD m_44;        // +0x44

    int Audio_CreateDirectSoundBuffer(int* arg);
};

int DSWrapper9d1::Audio_CreateDirectSoundBuffer(int* arg) {
    IDSBuf9d1* pTmp = 0;
    WAVEFORMATEX_9d1 wfx;
    DSBUFFERDESC_9d1 desc;
    memset(&desc, 0, sizeof(desc));

    desc.dwSize = 0x24;
    desc.dwFlags |= 0x10080;
    if (g_flag_195afda) {
        desc.dwFlags |= 0x8000;
    }
    desc.lpwfxFormat = &wfx;

    int ch;
    DWORD bytes;
    switch (m_18) {
    case 3:
        ch = 2;
        m_44 = 4;
        bytes = (*arg) << 12;
        break;
    case 0x3f:
        ch = 6;
        m_44 = 0xc;
        bytes = ((*arg) * 3) << 12;
        break;
    default:
        goto fail;
    }

    desc.dwBufferBytes = bytes;
    InitWfx_9d1a60(&wfx, ch);
    m_24 = bytes;
    m_34 = bytes;

    if (g_ds_195b434->vf0c(&desc, &pTmp, 0) < 0) goto fail;
    if (pTmp->QueryInterface(g_iid_fef58c, (void**)&m_20) < 0) goto fail;

    void* p1 = 0;
    void* p2 = 0;
    DWORD s1 = 0;
    DWORD s2 = 0;
    if (m_20->Lock(0, m_24, &p1, &s1, &p2, &s2, 1) < 0) goto fail;
    m_28 = p1;
    m_2c = p1;
    memset(p1, 0, s1);
    if (m_20->Unlock(p1, s1, p2, s2) < 0) goto fail;

    m_20->SetCurrentPosition(0);
    m_20->SetFrequency(0xbb80);
    pTmp->Release();
    return 1;

fail:
    if (m_20) {
        m_20->Release();
        m_20 = 0;
    }
    if (pTmp) {
        pTmp->Release();
    }
    return 2;
}
