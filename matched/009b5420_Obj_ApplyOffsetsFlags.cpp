// STATUS: MATCH
// DOES: [Data] Adds one audio node's own volume, pitch, bass and low-pass offsets (states, live parameter curves, ducking) to the running totals, then does the same for its parent.
// FUNCTION: 009b5420
// COMPILER: 1310
// FLAGS: /O2 /Gy

#define V10(n) virtual void v##n##_0(); virtual void v##n##_1(); virtual void v##n##_2(); virtual void v##n##_3(); virtual void v##n##_4(); virtual void v##n##_5(); virtual void v##n##_6(); virtual void v##n##_7(); virtual void v##n##_8(); virtual void v##n##_9();

struct AudioParams {
    float fVolume;       // +0x00
    float fLFE;          // +0x04
    long lPitch;         // +0x08
    float fLPF;          // +0x0c
};

struct StateOverride {
    long GetVolumeMode();
    long GetPitchMode();
    long GetLFEMode();
    long GetLPFMode();
};

struct StateData {
    unsigned long pad0;  // +0x00
    float fVolume;       // +0x04
    float fLFE;          // +0x08
    long lPitch;         // +0x0c
    float fLPF;          // +0x10
};

struct AuxData {
    unsigned char pad[0x24];
    float fVolume;       // +0x24
    float fLFE;          // +0x28
    float fLPF;          // +0x2c
    long lPitch;         // +0x30
    signed char cFlag;   // +0x34
};

struct ListItem {
    ListItem* pNext;     // +0x00
    unsigned long pad[4];// +0x04..+0x13
    float fVal;          // +0x14
};

struct FlagBits {
    unsigned long b0 : 1;
    unsigned long b1 : 1;
};
struct FlagKey { void* node; FlagBits bits; };

struct GameObj {
    void SetOrPushFlagEntry(FlagKey k, unsigned char val);
};

struct RTPCMgr {
    float GetFloatForPair(void* pNode, int eParam, void* pGameObj);
};

extern RTPCMgr* g_pRTPCMgr;

struct ParamNode {
    V10(0) V10(1) V10(2)
    virtual void v30();
    virtual long ApplyOffsetsFlags(AudioParams& io_rParams, unsigned long in_ulBitVector, GameObj* in_pGameObj, void* p4, void* p5, void* p6, bool in_bFlag); // slot 31 (+0x7c)
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual StateOverride* GetStateOverride(); // slot 48 (+0xc0)

    unsigned long pad0[4];        // +0x04..+0x13
    ParamNode* m_pParent;         // +0x14
    unsigned long pad1[2];        // +0x18..+0x1f
    StateData* m_pStateData;      // +0x20
    unsigned long pad2[8];        // +0x24..+0x43
    AuxData* m_pAuxData;          // +0x44
    long m_lState;                // +0x48
    unsigned long pad3;           // +0x4c
    short m_sVolume;              // +0x50
    short m_sLFE;                 // +0x52
    short m_sPitch;               // +0x54
    unsigned char m_uLPF;         // +0x56
    unsigned char pad4[5];        // +0x57..+0x5b
    unsigned char m_uFlags;       // +0x5c
    unsigned char pad5[3];        // +0x5d..+0x5f
    unsigned char m_uRTPCFlags;   // +0x60
    unsigned char pad6[0x37];     // +0x61..+0x97
    ListItem* m_pListHead;        // +0x98
};

long ParamNode::ApplyOffsetsFlags(AudioParams& io_rParams, unsigned long in_ulBitVector, GameObj* in_pGameObj, void* p4, void* p5, void* p6, bool in_bFlag) {
    if (m_lState != -1) {
        in_ulBitVector &= ~0x4001;
    } else {
        float fSum = 0.0f;
        for (ListItem* p = m_pListHead; p != 0; p = p->pNext) {
            fSum += p->fVal;
        }
        io_rParams.fVolume += fSum;
        io_rParams.fLFE += fSum;
    }

    unsigned long ulSaved = in_ulBitVector;
    if ((m_uFlags & 0x10) && m_pStateData != 0) {
        StateOverride* pOvr = GetStateOverride();
        if (pOvr) {
            if (in_ulBitVector & 1) {
                if (pOvr->GetVolumeMode() == 1) {
                    in_ulBitVector &= ~1;
                }
                io_rParams.fVolume += m_pStateData->fVolume;
            }
            if (in_ulBitVector & 4) {
                if (pOvr->GetPitchMode() == 1) {
                    in_ulBitVector &= ~4;
                }
                io_rParams.lPitch += m_pStateData->lPitch;
            }
            if (in_ulBitVector & 0x4000) {
                if (pOvr->GetLFEMode() == 1) {
                    in_ulBitVector &= ~0x4000;
                }
                io_rParams.fLFE += m_pStateData->fLFE;
            }
            if (in_ulBitVector & 0x2000) {
                if (pOvr->GetLPFMode() == 1) {
                    in_ulBitVector &= ~0x2000;
                }
                io_rParams.fLPF += m_pStateData->fLPF;
            }
        } else {
            if (in_ulBitVector & 1) {
                io_rParams.fVolume += m_pStateData->fVolume;
            }
            if (in_ulBitVector & 4) {
                io_rParams.lPitch += m_pStateData->lPitch;
            }
            if (in_ulBitVector & 0x4000) {
                io_rParams.fLFE += m_pStateData->fLFE;
            }
            if (in_ulBitVector & 0x2000) {
                io_rParams.fLPF += m_pStateData->fLPF;
            }
        }
    }

    if (in_ulBitVector & 1) {
        io_rParams.fVolume += (float)m_sVolume * 0.1f;
        if (m_uRTPCFlags & 1) {
            io_rParams.fVolume += g_pRTPCMgr->GetFloatForPair(this, 0, 0);
        }
    }
    if (in_ulBitVector & 4) {
        io_rParams.lPitch += m_sPitch;
        if (m_uRTPCFlags & 4) {
            io_rParams.lPitch += (long)g_pRTPCMgr->GetFloatForPair(this, 2, 0);
        }
    }
    if (in_ulBitVector & 0x4000) {
        io_rParams.fLFE += (float)m_sLFE * 0.1f;
        if (m_uRTPCFlags & 2) {
            io_rParams.fLFE += g_pRTPCMgr->GetFloatForPair(this, 1, 0);
        }
    }
    if (in_ulBitVector & 0x2000) {
        io_rParams.fLPF += (float)m_uLPF;
        if (m_uRTPCFlags & 8) {
            io_rParams.fLPF += g_pRTPCMgr->GetFloatForPair(this, 3, 0);
        }
    }

    if (m_pAuxData != 0) {
        io_rParams.fVolume += m_pAuxData->fVolume;
        io_rParams.fLFE += m_pAuxData->fLFE;
        io_rParams.fLPF += m_pAuxData->fLPF;
        io_rParams.lPitch += m_pAuxData->lPitch;
        if (m_pAuxData->cFlag != -1) {
            FlagKey k;
            k.node = this;
            k.bits.b0 = 1;
            k.bits.b1 = 0;
            in_pGameObj->SetOrPushFlagEntry(k, (unsigned char)m_pAuxData->cFlag);
        }
    }

    if (m_pParent != 0) {
        m_pParent->ApplyOffsetsFlags(io_rParams, ulSaved, in_pGameObj, p4, p5, p6, true);
    }

    return 1;
}
