// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009be810
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Queues the next sound of a container early enough that it overlaps with the present one or starts at a fixed distance to it.
// NAME: Wwise::ContinuousPBI_StartCrossFade

struct RefObj {
    void Release();
};

struct RefPtr {
    RefObj* m_p;
    __forceinline RefPtr& operator=(RefObj* p) {
        if (m_p != 0) {
            m_p->Release();
        }
        m_p = p;
        return *this;
    }
    __forceinline operator RefObj*() const { return m_p; }
};

struct SixDwords {
    unsigned int d[6];
};

struct ChildVoice {
    virtual void V0();
    virtual void V1();
    virtual void Release();
    virtual void V3();
    virtual void V4();
    virtual void SetParam14(void* in_p);
    virtual void SetDelay18(unsigned int in_uSamples, int in_a, int in_b);

    unsigned char pad04[0xa4];
    unsigned int m_uA8;

    void Buf_CopyLengthPrefixed(void* in_p);
    void Obj_SetOwnerLinked(unsigned int in_u, bool in_b, void* in_pInst);
    void Pair_AssignFromPtr(void* in_p);
    void Obj_SetRangeAndClearFlag(void* in_pOwner, int in_nFade);
};

struct SoundInst {
    unsigned int pad00;
    unsigned int pad04;
    ChildVoice* m_pVoice;
    unsigned char pad0c[0x0c];
    SixDwords m_six18;

    SoundInst* Obj_InitWithRefParam(void* in_pGameObj);
};

struct AudioMgr {
    void Audio_ProcessSoundInstance(SoundInst* in_pInst);
    void ObjList_RemoveAndRecycle(SoundInst* in_pInst);
};

extern AudioMgr* g_pAudioMgr;
extern unsigned int g_uPoolId;

extern ChildVoice* __cdecl Obj_CreateAndInitAux(unsigned int in_uType, unsigned int in_uZero, RefPtr* in_ppRef);
extern void* __cdecl Wrap_AkMalloc_009c7590(unsigned int in_uSize, unsigned int in_uPool);
extern unsigned int __cdecl Audio_MsToSamples(int in_nMs);

struct VoiceCtx {
    unsigned char pad00[0x38];
    SixDwords m_six38;
    unsigned int m_u50;
    unsigned int m_u54;
    unsigned char m_b58;
    unsigned char pad59[3];
    unsigned int m_u5c;
    unsigned char pad60[0x20];
    void* m_pGameObj80;
    unsigned char pad84[0x28];
    unsigned char m_bAC;
    unsigned char m_bAD;
    unsigned char padAE[0x22];
    unsigned int m_uD0;
    int m_nD4;
    unsigned char padD8[0x38];
    unsigned int m_u110;
    unsigned char pad114[0x34];
    RefPtr m_pRef148;
    unsigned int m_u14c;
    unsigned char pad150[0x40];
    int m_n190;
    void* m_p194;
    int m_eType : 4;

    void Lock();
    void Unlock();
    void Queue_DrainPending(int in_n);
    void Voice_CreateInstanceLocked(int in_nMs);
};

void VoiceCtx::Voice_CreateInstanceLocked(int in_nMs) {
    Lock();
    if ((m_bAC & 0x80) || (m_bAD & 1)) {
        Unlock();
        return;
    }

    Queue_DrainPending(1);
    int eType = m_eType;
    if (eType == 1) {
        if (in_nMs < 0x32) {
            Unlock();
            return;
        }
    } else if (eType != 4) {
        Unlock();
        return;
    }
    if (m_p194 == 0) {
        Unlock();
        return;
    }

    ChildVoice* pChild = Obj_CreateAndInitAux(0x5011, 0, &m_pRef148);
    if (pChild != 0) {
        SoundInst* pRaw = (SoundInst*)Wrap_AkMalloc_009c7590(0x38, g_uPoolId);
        if (pRaw != 0) {
            SoundInst* pInst = pRaw->Obj_InitWithRefParam(m_pGameObj80);
            if (pInst != 0) {
                pChild->m_uA8 = m_uD0;
                pChild->Buf_CopyLengthPrefixed(&m_u14c);
                pChild->SetParam14(m_p194);
                pChild->Obj_SetOwnerLinked(m_u54, ((m_b58 >> 1) & 1) != 0, pInst);
                pChild->Pair_AssignFromPtr(&m_u110);

                unsigned int uSamples;
                if (m_eType == 1) {
                    int nHalf = in_nMs / 2;
                    int nFade = (m_n190 < nHalf) ? m_n190 : nHalf;
                    uSamples = Audio_MsToSamples(in_nMs - nFade);
                    pChild->Obj_SetRangeAndClearFlag(this, nFade);
                } else {
                    uSamples = Audio_MsToSamples(m_n190) + m_nD4;
                    if (uSamples < 0x400) {
                        uSamples = 0x400;
                    }
                }

                pChild->SetDelay18(uSamples, 0, 0);
                pInst->m_pVoice = pChild;
                pInst->m_six18 = m_six38;
                g_pAudioMgr->Audio_ProcessSoundInstance(pInst);
                if (uSamples >= 0x400 && m_uD0 != 0) {
                    g_pAudioMgr->ObjList_RemoveAndRecycle(pInst);
                }
            }
        }
        pChild->Release();
        m_pRef148 = 0;
        m_bAC |= 0x10;
    } else {
        if ((RefObj*)m_pRef148 != 0) {
            m_pRef148 = 0;
        }
    }
    m_p194 = 0;
    Unlock();
}
