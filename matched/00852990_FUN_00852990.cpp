// FUNCTION: 00852990
// STATUS: PARTIAL
struct GlobalTime { char pad[0x30]; double time; };
extern GlobalTime* DAT_0126deec;
struct SubObj {
    void** vtbl;
    char* vf1cc() { return ((char*(__thiscall*)(SubObj*))vtbl[0x1cc/4])(this); }
};
struct Step {
    char pad00[0x1c];
    float f1c;
    char pad20[0x07];
    unsigned char f27;
    char pad28[0x20];
    char f48[4];
};
struct Seq {
    char pad00[0x28];
    int __thiscall GetCount();
    Step** m_steps;
};
struct Owner {
    char pad00[0x40];
    char m_40[0x28];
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
    char m_120[6];
    unsigned char m_126;
    void __thiscall Update();
};
extern "C" void* __fastcall f771d70(void*);
extern "C" void* __fastcall f480a20(void*, void*, int);
extern "C" int __fastcall f845eb0(void*, void*, int);
extern "C" SubObj* __fastcall f8438e0(void*);
extern "C" bool __fastcall f85a0c0(Step*, void*, char*);
extern "C" int __fastcall f843de0(void*, void*, int, int);
extern "C" void __fastcall f847770(void*, void*, int);
extern "C" void __fastcall f847a20(void*, void*, char*);
extern "C" void __fastcall f847f80(void*, void*, Step*);
extern "C" bool __fastcall f852680(Owner*, void*, char*, void*, float, double, SubObj*);
void __thiscall Owner::Update() {
    if (m_d8 == -1) return;
    char* b = (char*)f771d70(m_40);
    void* edi = f480a20(b + 0x8c, 0, 0);
    if (!f845eb0(edi, 0, 1)) return;
    SubObj* ebp = f8438e0(m_120);
    if (!ebp) return;
    if (!m_126) {
        if (f85a0c0(m_bc->m_steps[m_d8], 0, ebp->vf1cc() + 0x24)) {
            m_126 = 1;
        }
    }
    if (f843de0(b, 0, 1, 0) <= 2) {
        m_d8 = -1;
        m_bc = 0;
        f847770(edi, 0, 2);
        f847a20(edi, 0, m_68);
        m_126 = 0;
        return;
    }
    double dt = DAT_0126deec->time - m_88;
    Step* st = m_bc->m_steps[m_d8];
    if (!f852680(this, 0, st->f48, edi, st->f1c, dt, ebp)) return;
    if (m_d6 && m_bc->m_steps[m_d8]->f27) {
        m_d0 = 1;
        if (!m_d1) return;
    }
    m_d8++;
    if (m_d8 >= m_bc->GetCount()) {
        m_d8 = -1;
        m_bc = 0;
        f847770(edi, 0, 2);
        f847a20(edi, 0, m_68);
        m_126 = 0;
        return;
    }
    m_88 = DAT_0126deec->time;
    f847770(edi, 0, 6);
    f847f80(edi, 0, m_bc->m_steps[m_d8]);
    m_126 = 0;
}
