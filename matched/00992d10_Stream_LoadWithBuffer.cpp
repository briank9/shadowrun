// STATUS: 100.0%  (matched)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Opens a bank file as a stream, first in the folder of the language, then in the common one, and sets its reading speed and priority.
// NAME: Wwise::BankReader_OpenFile
// FUNCTION: 0x00992d10

#include <stddef.h>

enum AKRESULT {
    AK_Success = 1,
    AK_Fail = 2,
    AK_InsufficientMemory = 0x34
};

struct AkFileSystemFlags {
    unsigned long uCompanyID;
    unsigned long uCodecID;
    unsigned long uCustomParamSize;
    void* pCustomParam;
    bool bIsLanguageSpecific;
};

struct IAkStdStream {
    virtual void vf00() = 0;
    virtual void vf01() = 0;
    virtual AKRESULT SetStreamName(const wchar_t* pszName) = 0;
    virtual unsigned long GetBlockSize() = 0;
};

struct IAkStreamMgr {
    virtual void vf00() = 0;
    virtual void vf01() = 0;
    virtual void vf02() = 0;
    virtual void vf03() = 0;
    virtual AKRESULT CreateStd(const wchar_t* pszName, AkFileSystemFlags* pFlags, int eOpenMode, IAkStdStream*& out_pStream) = 0;
};

extern IAkStreamMgr* g_pStreamMgr;
extern long g_PoolId;

AKRESULT AK_Free(long lPoolId, void* pMem);
void* AK_Malloc(long lPoolId, unsigned long uSize);

struct StreamLoader {
    void* m_pBuf;
    unsigned long u04;
    unsigned long u08;
    unsigned long m_uBufSize;
    unsigned long m_uBlockSize;
    unsigned long u14;
    unsigned long u18;
    IAkStdStream* m_pStream;

    AKRESULT Stream_LoadWithBuffer(const wchar_t* pszName);
};

AKRESULT StreamLoader::Stream_LoadWithBuffer(const wchar_t* pszName) {
    AkFileSystemFlags fsFlags;
    fsFlags.uCompanyID = 0;
    fsFlags.uCodecID = 0;
    fsFlags.pCustomParam = NULL;
    fsFlags.uCustomParamSize = 0;
    fsFlags.bIsLanguageSpecific = true;

    AKRESULT eResult = g_pStreamMgr->CreateStd(pszName, &fsFlags, 0, m_pStream);
    if (eResult != AK_Success) {
        fsFlags.bIsLanguageSpecific = false;
        eResult = g_pStreamMgr->CreateStd(pszName, &fsFlags, 0, m_pStream);
    }

    if (eResult == AK_Success) {
        m_pStream->SetStreamName(pszName);
        m_uBlockSize = m_pStream->GetBlockSize();
        if (!m_uBlockSize) {
            return AK_Fail;
        }
        if (m_uBufSize < m_uBlockSize) {
            if (m_pBuf) {
                AK_Free(g_PoolId, m_pBuf);
            }
            m_uBufSize = (m_uBlockSize > 0x8000) ? m_uBlockSize : 0x8000;
            m_pBuf = AK_Malloc(g_PoolId, m_uBufSize);
        }
        if (!m_pBuf) {
            return AK_InsufficientMemory;
        }
    }

    return eResult;
}
