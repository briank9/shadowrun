// STATUS: PARTIAL (27.2%)
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS-

struct Rec_b1c860 {
    unsigned char op;
    char pad1[3];
    int ptr;
    unsigned short count;
    unsigned short padA;
    int padC;
};

struct TimeInfo_b1c860 {
    char pad0[0x20];
    float t0;
    float t1;
    float dt;
    float invDt;
};

struct Island_b1c860 {
    char pad0[0x68];
    TimeInfo_b1c860* m_time;
    char pad6c[0x10];
    int m_7c;
    int m_80;
    char pad84[4];
    unsigned char m_88;

    void __thiscall Flush();
    void __thiscall AppendRec(const Rec_b1c860* r);
};

extern "C" void __cdecl hk_00b40240(float t, void* p);
extern "C" void __cdecl hk_00ad59c0(const void* step, void** ents, int count, int flag);
extern "C" void __cdecl hk_00b1b360();

struct Sim_b1c860 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void vf1c(void** ents, int count, Island_b1c860* isl);

    float m_10;
    float m_14;

    void __thiscall BroadPhase(void** ents, int count, Island_b1c860* isl, int flag);
    void __thiscall Sub_ac5330(void** ents, int count, TimeInfo_b1c860* ti, void (*cb)(), int flag);
    void vf0B(void** ents, int count, Island_b1c860* isl);
};

struct __declspec(align(16)) StepInfo_b1c860 {
    float t0, t1, dt, invDt;
    StepInfo_b1c860(float a, float b) : t0(a), t1(b), dt(b - a) {
        invDt = (dt == 0.0f) ? 0.0f : (1.0f / dt);
    }
};

// FUNCTION: 00b1c860 ?vf0B@Sim_b1c860@@QAEXPAPAXHPAUIsland_b1c860@@@Z
void Sim_b1c860::vf0B(void** ents, int count, Island_b1c860* isl) {
    if (isl->m_80 != 0) {
        Rec_b1c860 r;
        r.op = 0x16;
        r.ptr = (int)ents;
        r.count = (unsigned short)count;
        isl->AppendRec(&r);
        return;
    }
    TimeInfo_b1c860* ti = isl->m_time;
    isl->m_80 = 1;
    TimeInfo_b1c860 saved;
    saved.t0 = ti->t0;
    saved.t1 = ti->t1;
    saved.dt = ti->dt;
    saved.invDt = ti->invDt;
    StepInfo_b1c860 step(m_10, m_14);
    ti->t0 = step.t0;
    ti->t1 = step.t1;
    ti->dt = step.dt;
    ti->invDt = step.invDt;
    for (int i = 0; i < count; ++i) {
        hk_00b40240(m_10, (char*)ents[i] + 0xb0);
    }
    hk_00ad59c0(&step, ents, count, 0xa0);
    vf1c(ents, count, isl);
    BroadPhase(ents, count, isl, 0);
    Sub_ac5330(ents, count, isl->m_time, hk_00b1b360, 0);
    isl->m_80--;
    if (isl->m_80 == 0 && isl->m_7c != 0 && isl->m_88 == 0) {
        isl->Flush();
    }
    TimeInfo_b1c860* ti2 = isl->m_time;
    ti2->t0 = saved.t0;
    ti2->t1 = saved.t1;
    ti2->dt = saved.dt;
    ti2->invDt = saved.invDt;
}
