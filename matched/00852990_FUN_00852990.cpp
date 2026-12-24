// STATUS: MATCH
// DOES: [AI] Goes on to the next step of the plan for the group with the artifact carrier, or drops the plan when few bots are left.
// NAME: sr::teame_ctfAttack::AdvanceCarrierGroup
// Owner::Update: steps a timed sequence. Callees are thiscall members. The time difference must be written inline in the
// call argument from a named 'now' (a named dt local gives x87 fsub); _ReadWriteBarrier stops cross-jumping the two reset tails.
#include <intrin.h>
struct GlobalTime { char pad[0x30]; double time; };
extern GlobalTime* DAT_0126deec;
struct Obj;
struct Handle { unsigned h; Obj* Get(); };                    // 0x771d70
struct SubObj {
    virtual void v00();
    char* vf1cc() { return ((char*(__thiscall*)(SubObj*))(*(void***)this)[0x1cc/4])(this); }
};
struct RefHandle { unsigned h; SubObj* Get(); };              // 0x8438e0
struct Step {
    char pad00[0x1c];
    float f1c;
    char pad20[0x07];
    unsigned char f27;
    char pad28[0x20];
    char f48[4];
    bool Test(char* p);                                       // 0x85a0c0
};
struct StepVec {
    int pad;
    Step** first;
    Step** last;
    int GetCount();                                           // 0x8517f0
    Step*& operator[](int i) { return first[i]; }
};
struct Seq {
    char pad00[0x28];
    StepVec steps;
};
struct Entry {
    int Count(int a);                                         // 0x845eb0
    void SetState(int s);                                     // 0x847770
    void SetName(char* n);                                    // 0x847a20
    void SetStep(Step* s);                                    // 0x847f80
};
struct EntryList { Entry* GetNth(int n); };                   // 0x480a20
struct Obj {
    int CountByFlags(int a, int b);                           // 0x843de0
    char pad_0[0x8c];
    EntryList list;
};
struct Owner {
    char pad00[0x40];
    Handle m_40;
    char pad44[0x24];
    char m_68[0x20];
    double m_88;
    char pad90[0x2c];
    Seq* m_bc;
    char padc0[0x10];
    unsigned char m_d0;
    unsigned char m_d1;
    char padd2[0x04];
    unsigned char m_d6;
    unsigned char padd7;
    int m_d8;
    char paddc[0x44];
    RefHandle m_120;
    char pad124[2];
    unsigned char m_126;
    bool Run(char* p, Entry* e, float t, double dt, SubObj* s);  // 0x852680
    void Update();
};

// FUNCTION: 00852990
void Owner::Update() {
    if (m_d8 == -1) return;
    Obj* b = m_40.Get();
    Entry* e = b->list.GetNth(0);
    if (!e->Count(1)) return;
    SubObj* s = m_120.Get();
    if (!s) return;
    if (!m_126) {
        if (m_bc->steps[m_d8]->Test(s->vf1cc() + 0x24)) {
            m_126 = 1;
        }
    }
    if (b->CountByFlags(1, 0) <= 2) {
        m_d8 = -1;
        m_bc = 0;
        e->SetState(2);
        e->SetName(m_68);
        _ReadWriteBarrier();
        m_126 = 0;
        return;
    }
    double now = DAT_0126deec->time;
    float t = m_bc->steps[m_d8]->f1c;
    if (!Run(m_bc->steps[m_d8]->f48, e, t, now - m_88, s)) return;
    if (m_d6 && m_bc->steps[m_d8]->f27) {
        m_d0 = 1;
        if (!m_d1) return;
    }
    m_d8++;
    int i = m_d8;
    if (i >= m_bc->steps.GetCount()) {
        m_d8 = -1;
        m_bc = 0;
        e->SetState(2);
        e->SetName(m_68);
        m_126 = 0;
        return;
    }
    m_88 = DAT_0126deec->time;
    e->SetState(6);
    e->SetStep(m_bc->steps[m_d8]);
    m_126 = 0;
}
