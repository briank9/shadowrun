// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x00992e10
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Opens a sound bank file by its number, probably first in the folder of the language and then in the common one, and gets a read buffer of at least 32 KB.
// NAME: Wwise::BankReader_OpenById

typedef unsigned short wchar_t;

extern "C" {
    __declspec(dllimport) int __cdecl wsprintfW(wchar_t* lpOut, const wchar_t* lpFmt, ...);
}

namespace AK {
namespace MemoryMgr {
    void* __cdecl Malloc(long in_poolId, unsigned long in_uSize);
    int __cdecl Free(long in_poolId, void* in_pMemAddress);
}
}

struct AkFileSystemFlags {
    unsigned int u00;
    unsigned int u04;
    unsigned int u08;
    unsigned int u0c;
    bool bIsFromRSX;
};

struct IAkStdStream {
    virtual void Vf00();
    virtual void Vf04();
    virtual int SetStreamName(const wchar_t* in_pszStreamName);
    virtual unsigned int GetBlockSize();
};

struct IAkStreamMgr {
    virtual void Vf00();
    virtual void Vf04();
    virtual void Vf08();
    virtual int CreateStd(unsigned int in_fileID, AkFileSystemFlags* in_pFlags, int in_eOpenMode, IAkStdStream** out_ppStream);
};

extern IAkStreamMgr* g_pStreamMgr;
extern long g_poolId;

struct StreamReader {
    void* m_pBuf00;
    unsigned char pad04[0x08];
    unsigned int m_u0c;
    unsigned int m_u10;
    unsigned char pad14[0x08];
    IAkStdStream* m_pStream1c;

    int Stream_OpenFileIdBuffer(unsigned int in_uFileId);
};

int StreamReader::Stream_OpenFileIdBuffer(unsigned int in_uFileId) {
    AkFileSystemFlags flags;
    flags.u00 = 0;
    flags.u04 = 0;
    flags.u0c = 0;
    flags.u08 = 0;
    flags.bIsFromRSX = true;

    int eRes = g_pStreamMgr->CreateStd(in_uFileId, &flags, 0, &m_pStream1c);
    if (eRes != 1) {
        flags.bIsFromRSX = false;
        eRes = g_pStreamMgr->CreateStd(in_uFileId, &flags, 0, &m_pStream1c);
        if (eRes != 1) {
            return eRes;
        }
    }

    wchar_t szName[32];
    wsprintfW(szName, L"FileID: %u", in_uFileId);
    m_pStream1c->SetStreamName(szName);

    m_u10 = m_pStream1c->GetBlockSize();
    if (m_u10 == 0) {
        return 2;
    }

    if (m_u0c < m_u10) {
        if (m_pBuf00) {
            AK::MemoryMgr::Free(g_poolId, m_pBuf00);
        }
        m_u0c = (m_u10 > 0x8000) ? m_u10 : 0x8000;
        m_pBuf00 = AK::MemoryMgr::Malloc(g_poolId, m_u0c);
    }

    if (!m_pBuf00) {
        return 0x34;
    }
    return eRes;
}
