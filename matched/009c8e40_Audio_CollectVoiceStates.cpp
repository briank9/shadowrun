// STATUS: 100.0%  (matched)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Fills a list with the values of all voices on all buses, such as ids, volume and state, for the sound monitor.
// NAME: Wwise::Monitor_CollectVoices
// FUNCTION: 0x009c8e40

#include <stddef.h>

struct Struct16 {
    unsigned long a;
    unsigned long b;
    unsigned long c;
    unsigned long d;
};

struct StateInfo {
    unsigned long u00;
    unsigned long u04;
    unsigned long u08;
    unsigned long u0c;
    unsigned long u10;
};

struct SoundObj {
    unsigned char pad00[0xd0];
    unsigned long m_uId;
};

struct PBI {
    unsigned char pad00[0x80];
    SoundObj* m_pSound;
    unsigned char pad84[0x2c];
    unsigned char m_bB0;
    unsigned char padb1[0x03];
    Struct16 m_sB4;

    unsigned long GetGameObjId();
    void GetState(StateInfo* pOut);
    float GetVol();
    int GetVirt(int* out_pAction);
};

struct VoiceInner {
    PBI* GetPBI();
};

struct VoiceNode {
    unsigned long u00;
    VoiceNode* m_pNext;
    unsigned long u08;
    unsigned long m_uId;
    unsigned long u10;
    VoiceInner m_inner;
    unsigned char pad15[0x48];
    bool m_b5d;
};

struct BusSub {
    void GetParams(Struct16* pOut);
    float GetVol();
    unsigned long GetId();
    bool IsActive();
};

struct BusElem {
    unsigned long u00;
    VoiceNode* m_pHead;
    unsigned char pad08[0x18];
    BusSub m_sub;
};

struct VoiceState {
    unsigned long u00;
    unsigned long u04;
    unsigned long u08;
    unsigned long u0c;
    unsigned long u10;
    unsigned long u14;
    unsigned long u18;
    unsigned char b1c;
    unsigned char pad1d[3];
    float f20;
    bool b24;
    bool b25;
    unsigned char pad26[2];
};

extern BusElem** g_pBegin;
extern BusElem** g_pEnd;
extern BusSub g_master;

void Audio_CollectVoiceStates(VoiceState* pOut) {
    for (BusElem** it = g_pBegin; it != g_pEnd; ++it) {
        BusSub* pSub = &(*it)->m_sub;
        Struct16 busParams;
        pSub->GetParams(&busParams);
        float fVol = pSub->GetVol();
        if (g_master.IsActive()) {
            fVol += g_master.GetVol();
        }
        unsigned long uBusId = pSub->GetId();
        VoiceNode* pNode = (*it)->m_pHead;
        while (pNode != NULL) {
            PBI* pPBI = pNode->m_inner.GetPBI();
            if (pPBI != NULL) {
                pOut->u04 = pPBI->m_pSound->m_uId;
                pOut->u08 = pPBI->GetGameObjId();
                pOut->u0c = uBusId;
                pOut->u00 = pNode->m_uId;
                StateInfo st;
                pPBI->GetState(&st);
                Struct16 s = pPBI->m_sB4;
                pOut->u10 = s.a;
                pOut->u14 = busParams.a;
                pOut->u18 = st.u10 & 0x1f;
                pOut->b1c = pPBI->m_bB0;
                pOut->f20 = pPBI->GetVol() + fVol;
                pOut->b24 = false;
                if (pNode->m_b5d) {
                    pOut->b25 = false;
                } else {
                    int iAction;
                    pOut->b25 = (pPBI->GetVirt(&iAction) == 2);
                }
            } else {
                pOut->u04 = 0xffffffff;
            }
            pNode = pNode->m_pNext;
            pOut++;
        }
    }
}
