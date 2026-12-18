// FUNCTION: 00852800

struct TimeMgr {
    unsigned char pad0[0x30];
    double now;
};

struct GlobalMgr {
    virtual void v0();
    // vtbl + 0x274 = index 157
    unsigned char pad[4];
};

typedef bool (__thiscall *VFunc274)(void*);

extern TimeMgr* g_timeMgr;
extern void* g_globalMgr;

struct Item {
    unsigned char pad0[0x1c];
    float duration;
    unsigned char pad20[0x7];
    unsigned char flag27;
    unsigned char pad28[0x20];
    int field48;
};

struct ItemVec {
    int pad0;
    Item** first;
    Item** last;

    __forceinline int size() const {
        return first ? (int)(last - first) : 0;
    }
};

struct Sequence {
    unsigned char pad0[0x28];
    ItemVec items;
};

struct Ctrl {
    int Check(int a);
    void SetState(int s);
    void FinishA(void* p);
    void FinishB(int a);
    void StartItem(Item* item);
};

struct Field8C {
    Ctrl* GetCtrl(int a);
};

struct SubObj {
    unsigned char pad0[0x8c];
    Field8C field8c;
};

struct SubWrap {
    SubObj* Get();
};

struct Runner {
    unsigned char pad0[0x40];
    SubWrap sub;
    unsigned char pad44[0x14];
    int field58;
    unsigned char pad5c[0x2c];
    double startTime;
    unsigned char pad90[0x2c];
    Sequence* seq;
    unsigned char padc0[0x10];
    unsigned char flagD0;
    unsigned char flagD1;
    unsigned char padD2[0x4];
    unsigned char flagD6;
    unsigned char padD7;
    int idx;

    bool Step(int* field48, Ctrl* ctrl, float duration, double elapsed, int zero);
    int GetFallback();
    void Update();
};

void Runner::Update() {
    if (idx == -1) {
        return;
    }
    SubObj* s = sub.Get();
    Ctrl* ctrl = s->field8c.GetCtrl(0);
    void* mgr = g_globalMgr;
    if (!ctrl->Check(1)) {
        return;
    }
    double elapsed = g_timeMgr->now - startTime;
    Item* item = seq->items.first[idx];
    if (!Step(&item->field48, ctrl, item->duration, elapsed, 0)) {
        return;
    }
    if (flagD6 && seq->items.first[idx]->flag27) {
        flagD0 = 1;
        if (!flagD1) {
            return;
        }
    }
    idx++;
    if (idx >= seq->items.size()) {
        idx = -1;
        seq = 0;
        ctrl->SetState(1);
        VFunc274 fn = *(VFunc274*)(*(unsigned char**)mgr + 0x274);
        if (fn(mgr)) {
            ctrl->FinishA(&field58);
        } else {
            ctrl->FinishB(GetFallback());
        }
    } else {
        startTime = g_timeMgr->now;
        ctrl->SetState(6);
        ctrl->StartItem(seq->items.first[idx]);
    }
}
