// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009daec0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Fills in the data of a file stream for the monitor: name, size and number.
// NAME: Wwise::Stream_GetProfileRecord

typedef unsigned short wchar_t;
extern "C" {
__declspec(dllimport) unsigned int __cdecl wcslen(const wchar_t*);
void* __cdecl memcpy(void*, const void*, unsigned int);
#pragma intrinsic(memcpy)
}

struct Sub68 {
    virtual void Vf00();
    virtual void Vf04();
    virtual void Vf08();
    virtual void Vf0c();
    virtual void Vf10();
    virtual void Vf14();
    virtual void Vf18();
    virtual unsigned int Vf1c();
};

struct OutInfo {
    unsigned int f00;
    unsigned int f04;
    wchar_t wsz08[0x40];
    unsigned int uLen88;
    unsigned int f8c;
    unsigned int f90;
    unsigned int f94;
    unsigned char b98;
};

struct StreamObj {
    unsigned int pad00[2];
    unsigned int m_08;
    unsigned int m_0c;
    unsigned int pad10[22];
    Sub68* m_pSub68;
    wchar_t* m_psz6c;
    unsigned int pad70[3];
    unsigned int m_7c;

    void CopyNameWide(OutInfo* pOut);
};

void StreamObj::CopyNameWide(OutInfo* pOut) {
    pOut->b98 = 1;
    pOut->f04 = m_pSub68->Vf1c();
    if (m_psz6c != 0) {
        unsigned int uLen = (wcslen(m_psz6c) + 1 < 0x40) ? (wcslen(m_psz6c) + 1) : 0x40;
        pOut->uLen88 = uLen;
        memcpy(pOut->wsz08, m_psz6c, uLen * 2);
        pOut->wsz08[0x3f] = 0;
    } else {
        pOut->uLen88 = 0;
        pOut->wsz08[0] = 0;
    }
    pOut->f90 = m_08;
    pOut->f94 = m_0c;
    pOut->f00 = m_7c;
}
