// STATUS: MATCH
// DOES: [Network] Tells all machines which spell, tech item or grenade a player put on a button.
// NAME: Net_BroadcastAdjustBinding
namespace Netlib {
struct Bitstream {
    int pad[0x38 / 4 - 1];
    virtual ~Bitstream();
    void Begin(int a);                                  // 0x65cd70
    void WriteNamedB(const wchar_t* name, int v);       // 0x946e40
    void WriteNamed(const wchar_t* name, int v);        // 0x881550
    void WriteNamedBits(const wchar_t* name, int v);    // 0x8cf150
    void End();                                         // 0x65d140
    void ReadId(void* p);                               // 0x67a080
    void WriteId(void* p);                              // 0x67a060
    int Mode() const { return pad[0]; }
};
}
namespace Adept {
struct NetMessage : Netlib::Bitstream {
    unsigned char type;
    unsigned char buffer[0x4000];
    NetMessage(unsigned char t);
    virtual ~NetMessage();
};
}
inline void SerId(Netlib::Bitstream& s, void* p)
{
    if (s.Mode() == 2) s.ReadId(p); else s.WriteId(p);
}
void __cdecl Net_Lock();            // 0x631550
void __cdecl Network_CheckLockHoldTime();   // 0x631560
struct NetLockGuard {
    NetLockGuard() { Net_Lock(); }
    ~NetLockGuard() { Network_CheckLockHoldTime(); }
};
struct NetSender { void Broadcast(Adept::NetMessage* m); void SendChecked(Adept::NetMessage* m); };   // 0x67e980 / 0x67ea10
extern NetSender* g_netSender;      // 0x1278c34
extern int g_netMode;               // 0x193e588
extern int g_netSubMode;            // 0x193f480

struct Obj {
    char pad_0[0x10];
    unsigned int id[2];     // +0x10
};

// FUNCTION: 00721b20
void __stdcall Net_SendControlMapping(Obj* a, int mapping, int tech, int magic, int grenade)
{
    {
        NetLockGuard g;
        if (g_netMode == 7 && g_netSubMode != 0 && g_netSubMode != 1)
            return;
    }
    Adept::NetMessage m(0x20);
    m.Begin(0);
    SerId(m, a->id);
    m.WriteNamedB(L"control_mapping", mapping);
    m.WriteNamed(L"tech", tech);
    m.WriteNamed(L"magic", magic);
    m.WriteNamedBits(L"grenade", grenade);
    m.End();
    NetLockGuard g;
    NetSender* s = g_netSender;
    s->Broadcast(&m);
    s->SendChecked(&m);
}
