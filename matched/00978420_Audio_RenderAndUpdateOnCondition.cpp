// STATUS: MATCH
// DOES: [Player] Per-frame step of the achievements of a player; saves and checks them when something changed.
// NAME: sr::PlayerAchievements::Update
void Audio_Lock();          // 0x631550
void Audio_Unlock();        // 0x631560
struct AudioGuard {
    int d;
    AudioGuard() { Audio_Lock(); }
    ~AudioGuard() { Audio_Unlock(); }
};
extern int g_audioReady;    // 0x1959e8c
extern int g_1106ab8;
extern int g_gameState;     // 0x193e588
struct StateObj { char pad[0x340]; int mode; };
extern StateObj* g_stateObj; // 0x193efb4
struct Prop {
    double ReadA();         // 0x8dc580
    double ReadB();         // 0x8dc620
};
struct HandleRef { Prop* Resolve(); };   // 0x71ea70
struct Ctrl {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual bool IsActive();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51();
    virtual void Send(int msg);
    char pad[0x118];
    HandleRef target;       // +0x11c
};
struct Net {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51();
    virtual int Count();
    char pad[0x55];
    char ready;             // +0x59
};
extern Net* g_net;          // 0x127905c
struct Mgr {
    char pad[0x120];
    Ctrl* ctrl;             // +0x120
    void CopySlotState();   // 0x978310
    void Update();
};
// FUNCTION: 00978420
void Mgr::Update() {
    if (g_audioReady != 0) {
        AudioGuard g;
        if (g_1106ab8 != 0 && g_gameState == 7 && g_stateObj->mode != 1) {
            CopySlotState();
            if (ctrl->IsActive()) {
                Net* n = g_net;
                if (n != 0 && n->Count() >= 2 && n->ready != 0) {
                    Prop* p = ctrl->target.Resolve();
                    if (p != 0) {
                        double a = p->ReadA();
                        if (a < p->ReadB())
                            ctrl->Send(0xb);
                    }
                }
            }
        }
    }
}
