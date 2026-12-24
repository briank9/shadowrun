// STATUS: MATCH
// DOES: [Network] Tells the server that a character has landed after a fall, so that it can work out the damage.
// NAME: Net_RequestFallingDamage
namespace Netlib {
struct Bitstream {
    virtual ~Bitstream();
    int mode;                                           // +0x04
    int pad[0x38 / 4 - 2];
    void Begin(int a);                                  // 0x65cd70
    void Read16(unsigned int* v);                       // 0x65d480
    void Write16(unsigned int* v);                      // 0x65d440
    void ReadBool(char* v);                             // 0x65d930
    void WriteBool(char* v);                            // 0x65d920
    void End();                                         // 0x65d140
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
void __cdecl Net_Lock();            // 0x631550
void __cdecl Network_CheckLockHoldTime();   // 0x631560
struct NetLockGuard {
    NetLockGuard() { Net_Lock(); }
    ~NetLockGuard() { Network_CheckLockHoldTime(); }
};
struct NetSender { void SendChecked(Adept::NetMessage* m); };   // 0x67ea10
extern NetSender* g_netSender;      // 0x1278c34

struct Obj { int pad; unsigned short id; };

// FUNCTION: 007209b0
void __stdcall Net_SendBitstreamMessage(Obj* o, char flag)
{
    Adept::NetMessage m(0x38);
    unsigned int w = o->id;
    m.Begin(0);
    if (m.mode == 2) m.Read16(&w); else m.Write16(&w);
    if (m.mode == 2) m.ReadBool(&flag); else m.WriteBool(&flag);
    m.End();
    NetLockGuard g;
    g_netSender->SendChecked(&m);
}
