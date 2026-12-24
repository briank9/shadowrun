// STATUS: MATCH
// DOES: [Economy] Asks the server to add or remove a spell or tech item of a player, with the button it belongs to.
// NAME: Net_SendAdjustInventory
namespace Netlib {
struct Bitstream {
    int pad[0x38 / 4 - 1];
    virtual ~Bitstream();
    void Begin(int a);                                  // 0x65cd70
    void WriteNamedB(const wchar_t* name, int v);       // 0x946e40
    void WriteNamed(const wchar_t* name, int v);        // 0x881550
    void SerBits(void* p, int bits);                    // 0x65da80
    void End();                                         // 0x65d140
    void ReadId(void* p);                               // 0x67a080
    void WriteId(void* p);                              // 0x67a060
    void ReadBool(bool* p);                             // 0x65cca0
    void WriteBool(bool* p);                            // 0x65cc60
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
inline void SerBool(Netlib::Bitstream& s, bool* p)
{
    if (s.Mode() == 2) s.ReadBool(p); else s.WriteBool(p);
}
void __cdecl Net_Lock();            // 0x631550
void __cdecl Network_CheckLockHoldTime();   // 0x631560
struct NetLockGuard {
    NetLockGuard() { Net_Lock(); }
    ~NetLockGuard() { Network_CheckLockHoldTime(); }
};
struct NetSender { void SendChecked(Adept::NetMessage* m); };   // 0x67ea10
extern NetSender* g_netSender;      // 0x1278c34
extern int g_netMode;               // 0x193e588
extern int g_netSubMode;            // 0x193f480

struct Obj {
    char pad_0[0x10];
    unsigned int id[2];     // +0x10
    void Touch();           // 0x77bf90
};

// FUNCTION: 00721cc0
void __stdcall Net_SendControlMapping(Obj* a, int index, bool flag2, unsigned bits, int mapping)
{
    {
        NetLockGuard g;
        if (g_netMode == 7 && g_netSubMode != 0 && g_netSubMode != 1)
            return;
    }
    a->Touch();
    bool tech = index >= 10 && index <= 19;
    Adept::NetMessage m(0x21);
    m.Begin(0);
    SerId(m, a->id);
    SerBool(m, &tech);
    if (tech) m.WriteNamed(L"tech", index); else m.WriteNamed(L"magic", index);
    SerBool(m, &flag2);
    unsigned v = bits;
    m.SerBits(&v, 0x20);
    m.WriteNamedB(L"control mapping", mapping);
    m.End();
    NetLockGuard g;
    g_netSender->SendChecked(&m);
}
