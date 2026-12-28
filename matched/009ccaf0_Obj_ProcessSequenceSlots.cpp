// STATUS: MATCH
// FUNCTION: 009ccaf0
// FLAGS: /O2 /Gy
// DOES: [Audio] Lets all steps of a paused voice go on; a voice that is not paused is stopped instead and the monitor told (0x3f7).
// NAME: Wwise::Voice_ResumeNodes
// COMPILER: 1310

struct SubA {
    void Audio_SetStateRunningFrom3();
};

struct SubB {
    void Unk_SetStateField4To1();
};

struct Slot {
    SubA* a;
    SubB* b1;
    SubB* b2;
    SubB* b3;
    SubB* b4;
    unsigned long u14;
};

extern void __cdecl Cmd_QueueAndSignal(int code);

struct SeqObj {
    unsigned long m_0;
    int m_4;
    unsigned long m_8;
    Slot m_slots[2];
    SubB* m_3c;

    void Obj_CombineSlotResults();
    int Obj_ProcessSequenceSlots();
};

int SeqObj::Obj_ProcessSequenceSlots() {
    if (m_4 != 3) {
        Obj_CombineSlotResults();
        Cmd_QueueAndSignal(0x3f7);
        return 1;
    }
    for (int i = 0; i < 2; ++i) {
        Slot s = m_slots[i];
        if (s.a) {
            s.a->Audio_SetStateRunningFrom3();
            if (s.b1) s.b1->Unk_SetStateField4To1();
            if (s.b2) s.b2->Unk_SetStateField4To1();
            if (s.b3) s.b3->Unk_SetStateField4To1();
            if (s.b4) s.b4->Unk_SetStateField4To1();
        }
    }
    if (m_3c) {
        m_3c->Unk_SetStateField4To1();
    }
    m_4 = 1;
    return 1;
}
