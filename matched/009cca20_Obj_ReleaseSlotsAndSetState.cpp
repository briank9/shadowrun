// STATUS: 100.0%  (matched)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Pauses all steps of a running voice; a voice that is not running is stopped instead and the monitor told (0x3f7).
// NAME: Wwise::Voice_Pause
// FUNCTION: 0x009cca20

enum AKRESULT {
    AK_Success = 1,
    AK_Fail = 2
};

extern "C" void Monitor_PostError(unsigned long code);

struct MainSlot {
    void Stop();
};

struct SubSlot {
    void Release();
};

struct SlotGroup {
    MainSlot* p0;
    SubSlot* p1;
    SubSlot* p2;
    SubSlot* p3;
    SubSlot* p4;
    unsigned long u14;
};

class VoiceObj {
public:
    unsigned long m_u00;
    unsigned long m_state;
    unsigned long m_u08;
    SlotGroup m_slots[2];
    SubSlot* m_p3c;

    void Reset();
    AKRESULT Obj_ReleaseSlotsAndSetState();
};

AKRESULT VoiceObj::Obj_ReleaseSlotsAndSetState() {
    if (m_state != 1) {
        Reset();
        Monitor_PostError(0x3f7);
        return AK_Success;
    }
    for (int i = 0; i < 2; ++i) {
        SlotGroup s = m_slots[i];
        if (s.p0) {
            s.p0->Stop();
            if (s.p1) s.p1->Release();
            if (s.p2) s.p2->Release();
            if (s.p4) s.p4->Release();
            if (s.p3) s.p3->Release();
        }
    }
    if (m_p3c) {
        m_p3c->Release();
    }
    m_state = 3;
    return AK_Success;
}
