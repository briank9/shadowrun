// STATUS: MATCH
// FUNCTION: 0x009be2d0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Prepares a playing instance that takes over running fades: signs up for them and sets it to stopped or paused when they have ended in the meantime.
// NAME: Wwise::PBI_InitWithTransitions

struct StateMgr {
    int CheckState(unsigned int in_uHandle, void* in_pKey);
    bool IsType5(unsigned int in_uHandle);
    void RemoveValue(unsigned int in_uHandle, void* in_pKey);
};

extern StateMgr* g_pStateMgr;

struct PendingObj {
    virtual void Vf00();
    virtual void Vf04();
    virtual void Vf08();
    virtual void Vf0C();
    virtual void Vf10();
    virtual void Vf14();
    virtual void Vf18();
    virtual void Vf1C();
    virtual void Vf20();
    virtual void Vf24();
    virtual void Vf28(int in_a, int in_b);

    unsigned int m_u04;
    unsigned char pad08[0x0c];
    unsigned int m_state14;
    unsigned char pad18[0x38];
    unsigned int m_uHandle50;
    unsigned int m_uHandle54;
    unsigned char m_bFlags58;
    unsigned char pad59[0x77];
    unsigned int m_uD0;

    int Session_JoinOrAttachPlayer(void* in_pArg);
    int Obj_ProcessPendingStates(void* in_pArg);
};

enum AKRES { AK_NI = 0, AK_Success = 1, AK_Fail = 2 };
int PendingObj::Obj_ProcessPendingStates(void* in_pArg) {
    int eRes = (AKRES)Session_JoinOrAttachPlayer(in_pArg);
    if (eRes == 1) {

    if (m_uHandle50 != 0) {
        int r = g_pStateMgr->CheckState(m_uHandle50, &m_u04);
        if (r == 1) {
            if (!g_pStateMgr->IsType5(m_uHandle50)) {
                Vf28(0xe, -1);
            } else {
                g_pStateMgr->RemoveValue(m_uHandle50, &m_u04);
                m_uHandle50 = 0;
                if (m_bFlags58 & 1) {
                    m_state14 = 2;
                    m_bFlags58 &= ~1;
                }
            }
        } else {
            if (r != 0x1c) {
                m_uHandle50 = 0;
            }
            if (r == 0x18) {
                if (m_bFlags58 & 1) {
                    m_state14 = 2;
                    m_bFlags58 &= ~1;
                }
            }
        }
    }

    if (m_uHandle54 != 0) {
        int r = g_pStateMgr->CheckState(m_uHandle54, &m_u04);
        if (r == 1) {
            if (!g_pStateMgr->IsType5(m_uHandle54)) {
                Vf28(0xe, -1);
            } else {
                g_pStateMgr->RemoveValue(m_uHandle54, &m_u04);
                m_uHandle54 = 0;
                if (m_bFlags58 & 2) {
                    if (m_state14 == 0) {
                        m_state14 = 1;
                    }
                    m_bFlags58 &= ~2;
                }
            }
        } else {
            if (r != 0x1c) {
                m_uHandle54 = 0;
            }
            if (r == 0x18) {
                if (m_bFlags58 & 2) {
                    if (m_state14 == 0) {
                        m_state14 = 1;
                    }
                    m_bFlags58 &= ~2;
                }
            }
        }
    }

    if (m_state14 == 0 && m_uD0 != 0 && m_uHandle54 == 0) {
        m_state14 = 1;
    }

    }
    return (int)eRes;
}
