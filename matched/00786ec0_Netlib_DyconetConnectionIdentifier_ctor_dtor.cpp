// STATUS: MATCH
// DOES: [Network] Joins a match: with the whole party when there is one, otherwise alone.
// NAME: sr::srApplication::JoinSession
// Netlib: join a session via the logged-in user when possible, otherwise start the network with a fresh
// random DyconetConnectionIdentifier; then mark this as started.
struct DyconetId {
    unsigned lo, hi;
    DyconetId() : lo(0), hi(0x80000000) {}
    void GenerateNonZero();                                   // 0x62f9b0
};
struct DyconetIdData {
    char m_str[0x44];
    DyconetId m_id;
    DyconetIdData() { m_str[0] = 0; }
};
struct DyconetConnectionIdentifier : DyconetIdData {
    virtual int ToString();
};
struct UserSession {
    bool IsLoggedIn();                                        // 0x693710
    unsigned GetCount();                                      // 0x641520
    bool IsReady();                                           // 0x694b10
    void Join(void* a3, void* a5, void* a4, int a6);                // 0x691400
};
extern UserSession g_userSession;                             // 0x1940160
struct NetSystem {
    void Init(void* a1, int* a2, void* a3, void* vt, void* a4, void* a5, int one, DyconetConnectionIdentifier* id, int a6);
};
extern NetSystem* g_netSystem;                                // 0x1278c34
extern char g_01101d18[];

struct Session {
    char pad_0[0x1c6];
    bool m_started;
    void Start(void* a1, int* a2, void* a3, void* a4, void* a5, int a6);
};

static __forceinline void StartNew(NetSystem* net, void* a1, int* a2, void* a3, void* a4, void* a5, int a6)
{
    DyconetConnectionIdentifier id;
    id.m_id.GenerateNonZero();
    id.m_str[0] = 0;
    net->Init(a1, a2, a3, g_01101d18, a4, a5, 1, &id, a6);
}

// FUNCTION: 00786ec0
void Session::Start(void* a1, int* a2, void* a3, void* a4, void* a5, int a6)
{
    NetSystem* net = g_netSystem;
    if (*a2 == 1 && g_userSession.IsLoggedIn() && g_userSession.GetCount() > 1) {
        if (g_userSession.IsReady())
            g_userSession.Join(a3, a5, a4, a6);
    } else {
        StartNew(net, a1, a2, a3, a4, a5, a6);
    }
    m_started = true;
}
