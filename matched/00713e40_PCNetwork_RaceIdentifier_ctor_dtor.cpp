// STATUS: MATCH
// DOES: [Menus] Starts a private match, over LIVE or the local network, after checking that the player is signed in.
// NAME: PrivateMatch_Start
struct Session {
    char pad0[0xc];
    unsigned fC;
    unsigned f10;
    char pad14[0xc];
    unsigned f20;
    char pad24[0x2d0 - 0x24];
    unsigned f2d0;
    bool IsStateTwo(const unsigned& i);
    void Fail(int a, int b);
    unsigned GetA() { if (f20 >= 4) return fC; return 1; }
    bool IsTwo(unsigned i) { return IsStateTwo(i); }
    unsigned GetB() { if (f2d0 >= 4) return f10; return IsTwo(f2d0); }
};
extern Session* g_session;

struct Peer {
    char pad0[0x394];
    int f394;
    void Prep(void* k);
    void Prep2(int a, void* k);
};

extern char g_key[];
extern int g_count;
extern void* g_msgVt;

struct Msg {
    void* vt;
    bool b;
    int pad[15];
    int v;
    Msg(int x) : v(x) { b = false; vt = &g_msgVt; }
};

struct KeyPair {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual Peer* GetPeer();
    void SetField(Msg* m, int x);
    void Start(bool flag, bool c, bool one, bool a5, int a3, int a4);
};
extern KeyPair* g_keyPair;

// FUNCTION: 00713e40
void RaceIdentifier_Start(int mode, bool flag, int a3, int a4, bool a5)
{
    KeyPair* kp = g_keyPair;
    Peer* peer = kp->GetPeer();
    if (!peer) return;
    Session* s = g_session;
    if (mode == 1) {
        if (s->GetA() != s->GetB() || !s->GetB()) {
            s->Fail(4, 1);
            return;
        }
    } else if (mode == 0 && s->f20 >= 4 && s->fC == 0) {
        s->Fail(4, 0);
        return;
    }
    peer->Prep(g_key);
    peer->Prep2(0, g_key);
    if (g_count > 0 && flag) {
        Msg m(peer->f394);
        kp->SetField(&m, 0);
    }
    bool one = mode == 1;
    kp->Start(flag, (one || a5) ? false : true, one, a5, a3, a4);
}
