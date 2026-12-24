// STATUS: MATCH
// DOES: [Network] The server handles a request for falling damage: it hurts the character and tells the other players.
// NAME: NetHandle_RequestFallingDamage
namespace Netlib {
struct Bitstream {
    virtual ~Bitstream();
    int mode;                                           // +0x04
    int pad[0x38 / 4 - 2];
    void Begin(int a);                                  // 0x65cd70
    void Read16(unsigned int* v);                       // 0x65d480
    void Write16(unsigned int* v);                      // 0x65d440
    void Read32(float* v);                              // 0x65d930
    void Write32(float* v);                             // 0x65d920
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
struct NetSender { void Broadcast(Adept::NetMessage* m); };   // 0x67e980
extern NetSender* g_netSender;      // 0x1278c34

struct Target { void Apply(float v); };   // 0x7b0190
struct Lookup { int d; Target* Find(unsigned int id); };   // 0x48e550

// FUNCTION: 00720ae0
void __cdecl Net_BuildAndSendMessage39(int a, int b, Netlib::Bitstream* s)
{
    float f;
    unsigned int w;
    if (s->mode == 2) s->Read16(&w); else s->Write16(&w);
    if (s->mode == 2) s->Read32(&f); else s->Write32(&f);
    Adept::NetMessage m(0x39);
    m.Begin(0);
    if (m.mode == 2) m.Read16(&w); else m.Write16(&w);
    if (m.mode == 2) m.Read32(&f); else m.Write32(&f);
    m.End();
    Lookup l;
    l.d = 0;
    Target* t = l.Find(w);
    if (t) {
        {
            NetLockGuard g;
            g_netSender->Broadcast(&m);
        }
        t->Apply(f);
    }
}
