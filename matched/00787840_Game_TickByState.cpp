// STATUS: MATCH
// DOES: [Network] Per-frame work for the session that depends on the state of the application: starts the running match and sends its state to the others.
// NAME: sr::srApplication::UpdateSession
void Net_Lock();     // 0x631550
void Net_Unlock();   // 0x631560

struct NetGuard {
    int d;
    NetGuard() { Net_Lock(); }
    ~NetGuard() { Net_Unlock(); }
};

struct NetState { void Tick(); };   // 0x632670
extern NetState g_netState;          // 0x127a040

struct Bitstream {
    int d[0x38 / 4];
    Bitstream(int size, int a, int b);   // 0x65e170
    ~Bitstream();                        // 0x65df80
    void Begin(int a);                   // 0x65cd70
    void End();                          // 0x65d140
};

struct Snapshot {
    int d[0x60 / 4];
    Snapshot();          // 0x7313c0
    bool Capture();      // 0x9526e0
};

struct BitWriter;

struct Flags8 { char pad_0[8]; bool on; };

struct Game {
    Flags8* GetSub();                       // 0x680cd0
    void Authorize(int a, float t);         // 0x68b0a0
    bool AllReady();                        // 0x685eb0
    void UpdateMigration();                 // 0x6501b0
    bool FlagAF8();                         // 0x63d190
    void Send(Bitstream* bs);               // 0x63d070
};
extern Game g_game;              // 0x193e520


struct BS2 : Bitstream {
    BS2(int size, int a, int b) : Bitstream(size, a, b) {}
    void Write(Snapshot* s);    // 0x952880
};

struct Ctl {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
    virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
    virtual void v20(); virtual void v21(); virtual void v22();
    virtual bool IsSet();          // 0x8c
    virtual void v24(); virtual void v25();
    virtual void Set(int v);       // 0x98
};
extern Ctl* g_ctl;               // 0x127905c

struct Profile { char pad_0[0xb28]; unsigned flags; bool IsHive() const { return ((flags >> 3) & 1) != 0; } void RequestHive(int a); /* 0x69ee00 */ };
extern Profile* g_profile;       // 0x193f658
extern int g_mode;               // 0x193e588
extern int g_role;               // 0x193f480
extern int g_state52c;           // 0x193e52c
extern const float g_five;       // 0xf0df28

struct StateObj { int d; };
extern StateObj g_stA;   // 0x1942da0
extern StateObj g_stB;   // 0x1942de0
extern StateObj g_stC;   // 0x1942ce0

void __stdcall Dyconet_CreateHiveTransactionRequest(int a);   // 0x69ee00

struct GameTick {
    char pad_0[0xd4];
    StateObj* state;
    void Tick();
};

// FUNCTION: 00787840
void GameTick::Tick()
{
    NetGuard guard;
    g_netState.Tick();
    if (g_mode != 0 && g_role == 1) {
        StateObj* s = state;
        if (s == &g_stA || s == &g_stB) {
            if (g_game.GetSub()->on)
                g_game.Authorize(0, g_five);
            if (g_game.AllReady())
                g_game.UpdateMigration();
        } else if (s == &g_stC) {
            Ctl* c = g_ctl;
            if (!c->IsSet())
                c->Set(1);
        }
    }
    if (state == &g_stC && g_mode == 7) {
        Profile* pr = g_profile;
        if (!pr->IsHive())
            pr->RequestHive(1);
        if (g_game.FlagAF8() && g_mode != 0 && g_state52c == 1 && (g_role == 0 || g_role == 1)) {
            Snapshot snap;
            BS2 bs(0x200, 0, 0);
            if (snap.Capture()) {
                bs.Begin(0);
                bs.Write(&snap);
                bs.End();
                g_game.Send(&bs);
            }
        }
    }
}
