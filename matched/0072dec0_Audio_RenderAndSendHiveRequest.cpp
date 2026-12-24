// STATUS: MATCH
// DOES: [Network] The server takes a player into the running match and tells everybody that the player is in.
// NAME: Net_AdmitPlayer
void __cdecl Net_LockEnter();               // 0x631550
void __cdecl Network_CheckLockHoldTime();   // 0x631560

struct LockGuard {
    LockGuard() { Net_LockEnter(); }
    ~LockGuard() { Network_CheckLockHoldTime(); }
};

struct Id { int a, b; };
struct X1 { char pad[0x48]; };
struct X : X1, Id { };                      // 0x50 bytes, passed by value

void __stdcall Prepare(X* x);               // 0x72d680

struct D;
D* Create(X* x, bool p);                    // 0x72d5c0

struct GameClient {
    char pad_0[0x1b0];
    bool active;                                     // 0x1b0
    char pad_1b1[0xb28 - 0x1b1];
    unsigned flags;                         // 0xb28
    bool IsActive() const { return active; }
    bool IsReady() const { return (flags >> 4) & 1; }
    void Authorize(int v);                  // 0x69ece0
};

struct NetMgr {
    char* CastUserToGameUser(X* x);         // 0x680ca0
    GameClient* CastToGameClient(char* p);  // 0x680d90
    void Send(D* d);                        // 0x64edf0
};
extern NetMgr g_0193e520;

// FUNCTION: 0072dec0
void __stdcall Audio_RenderAndSendHiveRequest(X x)
{
    Prepare(&x);
    LockGuard lock;
    GameClient* gc = g_0193e520.CastToGameClient(g_0193e520.CastUserToGameUser(&x) + 0xa8);
    if (gc->IsActive() && !gc->IsReady())
        gc->Authorize(1);
    g_0193e520.Send(Create(&x, true));
}
