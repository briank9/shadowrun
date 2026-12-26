// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009bea50
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Queues the next sound of a container when the present one has ended, with its fades, movement path and history.
// NAME: Wwise::ContinuousPBI_PlayNext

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

    unsigned char pad04[0xa4];
    unsigned int m_uA8;

    void Buf_CopyLengthPrefixed(void* in_p);
    void Obj_SetOwnedHandleAndFlags(unsigned int in_u, bool in_b, void* in_pInst);
    void Obj_SetOwnerLinked(unsigned int in_u, bool in_b, void* in_pInst);
    void Pair_AssignFromPtr(void* in_p);
    void Obj_SetFlag0x98();
    void Obj_SetField0x9C(unsigned int in_u);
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
};

extern AudioMgr* g_pAudioMgr;
extern unsigned int g_uPoolId;

extern ChildVoice* __cdecl Obj_CreateAndInitAux(unsigned int in_uType, unsigned int in_uZero, RefPtr* in_ppRef);
extern void* __cdecl Wrap_AkMalloc_009c7590(unsigned int in_uSize, unsigned int in_uPool);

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
    unsigned char padD4[0x3c];
    unsigned int m_u110;
    unsigned char pad114[0x34];
    RefPtr m_pRef148;
    unsigned int m_u14c;
    unsigned char pad150[0x44];
    void* m_p194;
    unsigned int m_u198;

    void Lock();
    void Unlock();
    void Queue_DrainPending(int in_n);
    void Voice_CreateChildLocked();
};

void VoiceCtx::Voice_CreateChildLocked() {
    Lock();
    if (m_bAC & 0x80) {
        Unlock();
        return;
    }

    Queue_DrainPending(1);
    if ((m_u198 & 0xf) == 3 && m_p194 != 0) {
        ChildVoice* pChild = Obj_CreateAndInitAux(0x5011, 0, &m_pRef148);
        if (pChild != 0) {
            pChild->m_uA8 = m_uD0;
            pChild->Buf_CopyLengthPrefixed(&m_u14c);
            pChild->SetParam14(m_p194);

            SoundInst* pRaw = (SoundInst*)Wrap_AkMalloc_009c7590(0x38, g_uPoolId);
            if (pRaw != 0) {
                SoundInst* pInst = pRaw->Obj_InitWithRefParam(m_pGameObj80);
                if (pInst != 0) {
                    pChild->Obj_SetOwnedHandleAndFlags(m_u50, (m_b58 & 1) != 0, pInst);
                    pChild->Obj_SetOwnerLinked(m_u54, ((m_b58 >> 1) & 1) != 0, pInst);
                    pChild->Pair_AssignFromPtr(&m_u110);
                    if ((m_bAD & 2) != 0) {
                        pChild->Obj_SetFlag0x98();
                    }
                    pChild->Obj_SetField0x9C(m_u5c);
                    pInst->m_pVoice = pChild;
                    pInst->m_six18 = m_six38;
                    g_pAudioMgr->Audio_ProcessSoundInstance(pInst);
                }
            }

            pChild->Release();
            m_pRef148 = 0;
            m_bAC |= 0x10;
            m_p194 = 0;
            Unlock();
            return;
        } else {
            if ((RefObj*)m_pRef148 != 0) {
                m_pRef148 = 0;
            }
            m_p194 = 0;
            Unlock();
            return;
        }
    }
    Unlock();
}
