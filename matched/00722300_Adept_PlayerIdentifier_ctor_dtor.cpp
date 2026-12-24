// STATUS: MATCH
// DOES: [Network] The server handles a new button setting of a player and passes it on to everybody.
// NAME: NetHandle_ClientAdjustBinding
void Net_Lock();            // 0x631550
void Net_Unlock();          // 0x631560

struct NetGuard {
    int d;
    NetGuard() { Net_Lock(); }
    ~NetGuard() { Net_Unlock(); }
};

struct Hd {
    unsigned lo, hi;
    Hd() : lo(0), hi(0x80000000) {}
};
struct IdData {
    char name[64];
    int pad_44;
    Hd key;                     // +0x48
    IdData() { name[0] = 0; }
};
struct PlayerIdentifier : IdData {
    virtual void v0();
    PlayerIdentifier() {}
};

struct Stream {
    int pad_0;
    int mode;
    void Read(PlayerIdentifier* p);                         // 0x67a080
    void Write(PlayerIdentifier* p);                        // 0x67a060
    void SerA(const wchar_t* name, int* v);                 // 0x946e60
    void SerB(const wchar_t* name, int* v);                 // 0x881570
    void SerC(const wchar_t* name, int* v);                 // 0x8cf170
};

struct Player { void Apply(int a, int b, int c, int d); };   // 0x77cf30
struct PlayerList { Player* Find(PlayerIdentifier* id); };  // 0x4ec640
extern PlayerList* g_players;   // 0x1279074
extern int g_netMode;           // 0x193e588
extern int g_netState;          // 0x193f480

// FUNCTION: 00722300
void Adept_PlayerIdentifier_Apply(void* ctx, int unused, Stream* s)
{
    {
        NetGuard g;
        if (g_netMode == 7 && g_netState != 0 && g_netState != 1)
            return;
    }
    PlayerIdentifier id;
    if (s->mode == 2)
        s->Read(&id);
    else
        s->Write(&id);
    int a, b, c, d;
    s->SerA(L"control_mapping", &a);
    s->SerB(L"tech", &b);
    s->SerB(L"magic", &c);
    s->SerC(L"grenade", &d);
    Player* p = g_players->Find(&id);
    if (p != 0)
        p->Apply(a, b, c, d);
}
