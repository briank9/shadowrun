// STATUS: MATCH
// DOES: [Network] Refreshes the connection status screen: shows the string for the current connection state, or turns the disconnect or refuse reason into an error code and opens the matching error message.
void Net_Lock();            // 0x631550
void Net_Unlock();          // 0x631560

struct NetGuard {

    NetGuard() { Net_Lock(); }
    ~NetGuard() { Net_Unlock(); }
};

struct IdKey { __int64 id; IdKey() : id(0x8000000000000000ui64) {} };
struct IIdent {
    virtual void v0();
    char name[64];
    IIdent() { name[0] = 0; }
};
struct UserIdentifier : IdKey, IIdent {
    virtual void v0();
    UserIdentifier() {}
    UserIdentifier& operator=(const UserIdentifier& o);   // 0x42a8a0
};

struct WS {
    char* s;
    WS(const WS& o);        // 0x467320
    ~WS() throw();                // 0x40114f
};
struct User { char pad[0xf4]; WS name; };

struct Owner {
    char pad[0x68];
    int state;              // 0x19401c8
    UserIdentifier GetId();                 // 0x452590
    bool Has(UserIdentifier* id);           // 0x68ced0
    User* Get(UserIdentifier* id);          // 0x68cee0
};
extern Owner g_owner;       // 0x1940160

struct NetState {
    char pad[0x68];
    int state;              // +0x68 (0x193e588)
    int pad6c[3];
    unsigned b;             // +0x78
    unsigned a;             // +0x7c
    void Update();          // 0x63d190
};
extern NetState g_net;      // 0x193e520

struct Cur { char pad[0x54]; int code; void Reset(int v); };   // 0x427780
extern Cur* g_cur;          // 0x11e52e8
struct SceneMgr { char pad[0x64]; Cur* cur; };
extern SceneMgr* g_sceneMgr;    // 0x11b63d8

int __stdcall Xui_Release(int h);           // 0xb81a6f
void __stdcall Xui_Forward(int a, int b);   // 0xb81a47
void Net_Error(int a, int code);                            // 0x73f630
void Net_ErrorUser(int a, int code, int z, const WS& name); // 0x73f7b0

struct Session {
    int f0;
    int f4;
    char pad8[0x4c];
    int f54;
    bool f58;
    int f5c;
    int h[8];               // +0x60
    void Fallback();        // 0x452670
    void Update();
};

static __forceinline int Classify(User** pu, unsigned b, unsigned a)
{
    int code = 0;
    if (a < 5) {
        switch (a) {
        case 0: code = 0x20; break;
        case 2: code = 0x1f; break;
        case 3: code = 0x1e; break;
        case 4: code = 0x1d; break;
        default: code = 0x23; break;
        }
    } else if (b < 0x16) {
        switch (b) {
        case 0: case 1: case 2: case 3: case 4: case 10:
        case 13: case 14: case 15: case 16: case 17:
            code = 9; break;
        case 5: code = 0x21; break;
        case 6: case 7: case 8: case 9: case 11:
            code = 0x23; break;
        case 12: code = 8; break;
        case 18: code = 0x22; break;
        case 21:
            code = 0x2e;
            if (g_owner.state == 7) {
                UserIdentifier m;
                m = g_owner.GetId();
                if (g_owner.Has(&m)) {
                    *pu = g_owner.Get(&m);
                    code = 0x2f;
                }
            }
            break;
        default: code = 0x23; break;
        }
    }
    return code;
}

// FUNCTION: 00452c70
void Session::Update()
{
    NetGuard g;
    bool is3 = false;
    bool ok = false;
    int state = g_net.state;
    if (state == 7) {
        g_net.Update();
        state = g_net.state;
    }
    unsigned b = 0x16;
    unsigned a = 5;
    User* user = 0;
    if (g_net.state == 3)
        is3 = true;
    if (state == 0) {
        ok = true;
        b = g_net.b;
        if (g_net.b == 10)
            a = g_net.a;
    }
    f58 = is3;
    if (is3) {
        switch (state) {
        case 0: { int r = Xui_Release(h[0]); Xui_Forward(f54, r); }; break;
        case 5: { int r = Xui_Release(h[1]); Xui_Forward(f54, r); }; break;
        case 6: { int r = Xui_Release(h[2]); Xui_Forward(f54, r); }; break;
        case 1: { int r = Xui_Release(h[3]); Xui_Forward(f54, r); }; break;
        case 2: { int r = Xui_Release(h[4]); Xui_Forward(f54, r); }; break;
        case 3: { int r = Xui_Release(h[5]); Xui_Forward(f54, r); }; break;
        case 7: { int r = Xui_Release(h[6]); Xui_Forward(f54, r); }; break;
        default: { int r = Xui_Release(h[7]); Xui_Forward(f54, r); }; break;
        }
    }
    else if (ok) {
        int code = Classify(&user, b, a);
        f5c = code;
        if (code != 0) {
            Cur* c = g_cur;
            if (c != 0 && g_sceneMgr->cur == c && code != c->code)
                c->Reset(0xff);
            if (g_sceneMgr->cur == 0) {
                if (code == 0x2f && user != 0) {
                    WS name(user->name);
                    Net_ErrorUser(f4, code, 0, name);
                } else {
                    Net_Error(f4, code);
                }
            }
        } else {
            Fallback();
        }
    }
}
