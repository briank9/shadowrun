// STATUS: MATCH
// FUNCTION: 009b92a0
// FLAGS: /O2 /Gy
// DOES: [Audio] Pauses or resumes the four fades of a sound object that belong to its sound state.
// NAME: Wwise::Node_PauseStateFades
// COMPILER: 1310

struct TransMgr {
    void Obj_TransitionState1To2(void* p);
    void Class_PromoteStateThreeToFour(void* p);
};

extern TransMgr* g_pTransMgr;

struct Channels {
    unsigned char pad0[0x14];
    void* m_14;
    void* m_18;
    void* m_1c;
    void* m_20;
};

struct AudioNode {
    unsigned char pad0[0x20];
    Channels* m_p20;

    void Node_SetChannelsEnabled(bool bEnable);
};

void AudioNode::Node_SetChannelsEnabled(bool bEnable) {
    if (m_p20) {
        if (bEnable) {
            if (m_p20->m_18)
                g_pTransMgr->Obj_TransitionState1To2(m_p20->m_18);
            if (m_p20->m_20)
                g_pTransMgr->Obj_TransitionState1To2(m_p20->m_20);
            if (m_p20->m_14)
                g_pTransMgr->Obj_TransitionState1To2(m_p20->m_14);
            if (m_p20->m_1c)
                g_pTransMgr->Obj_TransitionState1To2(m_p20->m_1c);
        } else {
            if (m_p20->m_18)
                g_pTransMgr->Class_PromoteStateThreeToFour(m_p20->m_18);
            if (m_p20->m_20)
                g_pTransMgr->Class_PromoteStateThreeToFour(m_p20->m_20);
            if (m_p20->m_14)
                g_pTransMgr->Class_PromoteStateThreeToFour(m_p20->m_14);
            if (m_p20->m_1c)
                g_pTransMgr->Class_PromoteStateThreeToFour(m_p20->m_1c);
        }
    }
}
