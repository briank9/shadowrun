// STATUS: MATCH
// DOES: [Economy] Asks the server to give money to another player.
// NAME: Net_SendGiftMoney
namespace Netlib {
struct Bitstream {
    int pad[0x38 / 4 - 1];
    virtual ~Bitstream();
    void Begin(int a);                                  // 0x65cd70
    void WriteBits32(unsigned int* v, unsigned int n);  // 0x65da80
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
struct NetSender { void SendChecked(Adept::NetMessage* m); };   // 0x67ea10
extern NetSender* g_netSender;      // 0x1278c34

struct Obj {
    char pad_0[0x10];
    unsigned int id[2];     // +0x10
    void IncrementCounter();    // 0x77bf90
};

// FUNCTION: 00721850
void __stdcall Net_SendPairPositionMessage(Obj* a, Obj* b, unsigned int v)
{
    a->IncrementCounter();
    Adept::NetMessage m(0x1e);
    m.Begin(0);
    SerId(m, a->id);
    SerId(m, b->id);
    unsigned int w = v;
    m.WriteBits32(&w, 0x20);
    m.End();
    NetLockGuard g;
    g_netSender->SendChecked(&m);
}
