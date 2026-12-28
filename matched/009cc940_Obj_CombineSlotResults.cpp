// STATUS: MATCH
// FUNCTION: 009cc940
// FLAGS: /O2 /Gy
// DOES: [Audio] Stops all steps of both sources of a voice; returns the last error.
// NAME: Wwise::Voice_StopNodes_009cc940
// COMPILER: 1310

struct SlotA {
    int Obj_EnsureStateTwo();
};

struct SlotB {
    int Audio_SetStateStopped();
};

struct SlotGroup {
    SlotA* p0;
    SlotB* p1;
    SlotB* p2;
    SlotB* p3;
    SlotB* p4;
    unsigned long m_14;
};

struct SlotContainer {
    unsigned long m_0;
    unsigned long m_state;
    unsigned long m_8;
    SlotGroup m_groups[2];
    SlotB* m_p3c;

    int Obj_CombineSlotResults();
};

int SlotContainer::Obj_CombineSlotResults() {
    int eRes = 2;
    int eRet = 1;
    for (int i = 0; i < 2; ++i) {
        SlotGroup grp = m_groups[i];
        if (grp.p0) {
            eRes = grp.p0->Obj_EnsureStateTwo();
            if (eRes != 1) eRet = eRes;
            if (grp.p1) eRes = grp.p1->Audio_SetStateStopped();
            if (eRes != 1) eRet = eRes;
            if (grp.p2) eRes = grp.p2->Audio_SetStateStopped();
            if (eRes != 1) eRet = eRes;
            if (grp.p3) eRes = grp.p3->Audio_SetStateStopped();
            if (eRes != 1) eRet = eRes;
            if (grp.p4) eRes = grp.p4->Audio_SetStateStopped();
            if (eRes != 1) eRet = eRes;
        }
    }
    if (m_p3c) {
        eRes = m_p3c->Audio_SetStateStopped();
    }
    if (eRes != 1) {
        eRet = eRes;
    }
    m_state = 2;
    return eRet;
}
