// STATUS: MATCH
// DOES: [Economy] Asks the server to buy a weapon for the player.
namespace Netlib {
struct Bitstream {
    int pad[0x38 / 4 - 1];
    virtual ~Bitstream();
    void Begin(int a);                                  // 0x65cd70
    void WriteBits8(unsigned char* v, unsigned int n);  // 0x65d5d0
    void WriteBits32(unsigned int* v, unsigned int n);  // 0x65da80
    void End();                                         // 0x65d140
    void ReadId(void* p);                               // 0x67a080
    void WriteId(void* p);                              // 0x67a060
    void ReadId2(void* p);                              // 0x67a0b0
    void WriteId2(void* p);                             // 0x67a0a0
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
inline void SerId2(Netlib::Bitstream& s, void* p)
{
    if (s.Mode() == 2) s.ReadId2(p); else s.WriteId2(p);
}
inline void Ser8(Netlib::Bitstream& s, unsigned char v) { s.WriteBits8(&v, 8); }
inline void Ser32(Netlib::Bitstream& s, unsigned int v) { s.WriteBits32(&v, 0x20); }
void __cdecl Net_Lock();           // 0x631550
void __cdecl Network_CheckLockHoldTime();   // 0x631560
struct NetLockGuard {
    NetLockGuard() { Net_Lock(); }
    ~NetLockGuard() { Network_CheckLockHoldTime(); }
};
struct NetSender { void SendChecked(Adept::NetMessage* m); };   // 0x67ea10
extern NetSender* g_netSender;      // 0x1278c34

void LogLock();     // 0x471d60
void LogUnlock();   // 0x471d80
struct LogCfg { char pad_0[9]; char a, b, c; char pad_c[0x6c - 0xc]; int level; };
struct LogChannel {
    LogCfg* cfg;
    int level;
    int f8;
    LogChannel(int on, const char* name);   // 0x473140
    int Lvl() const { return cfg->level; } bool Enabled() { return (cfg->a || cfg->b || cfg->c) && level >= Lvl(); }
};
void Log_FormatMessage(LogChannel* ch, const char* fmt, ...);   // 0x472900
extern LogChannel* g_cpCh;   // 0x1942ed4

struct Obj {
    char pad_0[0x10];
    unsigned int id[2];     // +0x10
    char pad_18[0x58 - 0x18];
    unsigned __int64 pid;   // +0x58
    void IncrementCounter();    // 0x77bf90
    unsigned __int64 Pid() const { return pid; }
};

// FUNCTION: 00721300
void __stdcall Net_SendPurchaseWeaponMessage(Obj* a, void* weapon, unsigned char c, unsigned int v)
{
    a->IncrementCounter();
    Adept::NetMessage m(0x22);
    LogChannel* ch = g_cpCh;
    if (!ch) {
        LogLock();
        ch = g_cpCh;
        if (!ch) {
            static LogChannel s_ch(0, "ClientPurchase");
            ch = &s_ch;
            g_cpCh = ch;
        }
        LogUnlock();
    }
    if (ch->Enabled())
        Log_FormatMessage(ch, "ClientAdjustPlayerInventoryPurchaseWeapon - playerIdentifier=0x%I64x", a->Pid());
    m.Begin(0);
    SerId(m, a->id);
    SerId2(m, weapon);
    Ser8(m, c);
    Ser32(m, v);
    m.End();
    NetLockGuard g;
    g_netSender->SendChecked(&m);
}
