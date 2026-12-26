// STATUS: 100.0%  (matched)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Gets the next frame of a voice: prepares sources that have their data now, fetches the samples through all steps, and goes on with the second source when the first one ends.
// NAME: Wwise::Voice_GetBuffer
// FUNCTION: 0x009ce030

#include <stddef.h>

extern void __cdecl LogErrorCode(unsigned long uCode);
extern void __cdecl LogMessage(const wchar_t* pA, const wchar_t* pB);

struct PBI {
    unsigned char pad00[0xac];
    unsigned char bFlags1;
    unsigned char bFlags2;

    int GetVolumeType();
    void GetNextVolumes(void* pOut);
};

struct SrcNode {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual int FetchStreamedData();

    unsigned long m_uState;
    unsigned long u08;
    PBI* m_pCtx;
    unsigned char m_bIsStarted;

    void Start();
};

struct SubNode {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void Pause(unsigned long uMode);
    virtual int Resume(unsigned long uMode);
};

struct SourceSlot {
    SrcNode* pSrc;
    unsigned char pad04[0x0c];
    SubNode* pSub;
    unsigned char bFlags;
    unsigned char pad15[3];
};

struct OutBuffer {
    void* pData;
    unsigned short u04;
    unsigned short uValidFrames;
    unsigned short uMaxFrames;
    unsigned short u0a;
    unsigned long u0c;
    unsigned long u10;
    float f14;
    unsigned long u18;
    unsigned long u1c;
    unsigned char pad20[0x60];
    void* p80;
};

struct VPLSrcCbx {
    unsigned long u00;
    unsigned long m_eState;
    unsigned long u08;
    SourceSlot m_slots[2];
    unsigned char pad3c[6];
    unsigned short m_uCurSlot;
    unsigned char pad44[4];
    unsigned char m_b48;
    unsigned char m_b49;
    unsigned char m_b4a;
    unsigned char pad4b;
    unsigned char m_b4c;
    unsigned char pad4d[0x37];
    unsigned char m_volData[0x154];
    unsigned long m_u1d8;
    unsigned long m_u1dc;

    int InitSource(SourceSlot* pSlot);
    void ReleaseSource(SourceSlot* pSlot, int bFlag);
    void ComputeVolumes(unsigned long uArg, PBI* pCtx, OutBuffer* pBuf, unsigned char* pbOut);
    int ProcessBuffer(OutBuffer* pBuf);
    int ProcessVirtual(unsigned long uFrames);
    void StopInternal();
    void PauseInternal();
    void ReleaseBuffer(OutBuffer* pBuf);

    int Audio_PollPlayback(unsigned long uArg1, OutBuffer* pBuf);
};

int VPLSrcCbx::Audio_PollPlayback(unsigned long uArg1, OutBuffer* pBuf) {
    int eRes = 2;

    if (m_eState != 1) {
        if (m_eState == 2) {
            eRes = 0x11;
        } else {
            eRes = (m_eState == 3) ? 0x46 : 0x2e;
        }
        goto fail_clear;
    }

    for (unsigned long i = 0; i < 2; ++i) {
        SourceSlot* pSlot = &m_slots[i];
        if (pSlot->pSrc != NULL && !(pSlot->bFlags & 1)) {
            eRes = pSlot->pSrc->FetchStreamedData();
            if (eRes == 1) {
                eRes = InitSource(pSlot);
                if (eRes != 1) {
                    goto fail_clear;
                }
            } else if (eRes != 0x3f) {
                ReleaseSource(pSlot, 1);
                goto fail_clear;
            }
        }
    }

    if (m_slots[m_uCurSlot].pSrc->m_uState == 0) {
        m_slots[m_uCurSlot].pSrc->Start();
    }

    if (!(m_slots[m_uCurSlot].bFlags & 1) || m_slots[m_uCurSlot].pSrc->m_uState != 1) {
        eRes = 0x2e;
        goto fail_clear;
    }

    {
        PBI* pCtx = m_slots[m_uCurSlot].pSrc->m_pCtx;
        if (pCtx->GetVolumeType() != 1) {
            pBuf->p80 = m_volData;
        } else {
            pBuf->p80 = NULL;
        }

        pCtx->GetNextVolumes(m_volData);
        ComputeVolumes(uArg1, pCtx, pBuf, (unsigned char*)&uArg1);

        unsigned char bAudible = (m_b4a && *(unsigned char*)&uArg1) ? 0 : 1;
        pBuf->uValidFrames = 0;

        if (bAudible) {
            SrcNode* pSrc = m_slots[m_uCurSlot].pSrc;
            if ((!m_b49 || !pSrc->m_bIsStarted) && m_u1dc == 2) {
                if (!pSrc->m_bIsStarted) {
                    int eFetch = pSrc->FetchStreamedData();
                    if (eFetch == 1) {
                        pSrc->m_bIsStarted = 1;
                    } else {
                        bAudible = 0;
                        if (eFetch != 0x3f) {
                            eRes = 0x11;
                        }
                    }
                    m_b4c = 0;
                } else {
                    eRes = m_slots[m_uCurSlot].pSub->Resume(m_u1d8);
                    if (eRes != 1) {
                        StopInternal();
                        LogErrorCode(0x3f7);
                        eRes = 0x2e;
                        goto fail_clear;
                    }
                    m_b4c = 0;
                }
            }

            if (bAudible) {
                eRes = ProcessBuffer(pBuf);
            }
        } else {
            if (m_u1dc == 2) {
                if (m_b49) {
                    m_slots[m_uCurSlot].pSub->Pause(m_u1d8);
                }
                if (m_u1d8 == 0) {
                    eRes = 0x2e;
                } else if (m_u1d8 == 1) {
                    eRes = ProcessVirtual(pBuf->uMaxFrames);
                } else {
                    eRes = 0x2e;
                }
            } else if (m_u1dc == 1) {
                eRes = 0x11;
                LogMessage(L"Voice killed: ", L"Volume below minimum threshold");
            } else {
                eRes = ProcessBuffer(pBuf);
            }
        }

        m_b49 = bAudible;
        m_b4a = *(unsigned char*)&uArg1;

        if (eRes == 0x11) {
            StopInternal();
        } else if (*(unsigned char*)&uArg1) {
            if (pCtx->bFlags1 & 0x80) {
                StopInternal();
            } else if (pCtx->bFlags2 & 2) {
                PauseInternal();
            }
        }

        m_b48 = 1;
        if (!bAudible && pBuf->pData != NULL) {
            ReleaseBuffer(pBuf);
            pBuf->pData = NULL;
            pBuf->uValidFrames = 0;
        }
        return eRes;
    }

fail_clear:
    pBuf->pData = NULL;
    pBuf->uValidFrames = 0;
    pBuf->uMaxFrames = 0;
    pBuf->u0a = 0;
    pBuf->u0c = 0;
    pBuf->u10 = 0xffffffff;
    pBuf->f14 = 1.0f;
    pBuf->u18 = 0xffffffff;
    pBuf->u1c = 1;
    pBuf->p80 = NULL;
    return eRes;
}
