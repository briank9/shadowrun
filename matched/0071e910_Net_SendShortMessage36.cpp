// STATUS: MATCH
// DOES: [Network] Asks the server to bring a dead character back to life (resurrection).
// NAME: Net_RequestResurrection
namespace Netlib {
struct Bitstream {
    int pad[0x38 / 4 - 1];
    virtual ~Bitstream();
    void Begin(int a);                                  // 0x65cd70
    void WriteBits(unsigned int* v, unsigned int n);    // 0x65d660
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

// FUNCTION: 0071e910
void __stdcall Net_SendShortMessage36(Obj* o)
{
    Adept::NetMessage m(0x36);
    unsigned short id = o->id;
    m.Begin(0);
    unsigned int w = id;
    m.WriteBits(&w, 0x10);
    m.End();
    NetLockGuard g;
    g_netSender->SendChecked(&m);
}
