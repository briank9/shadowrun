// STATUS: MATCH
// DOES: [Network] Tells the server that a character throws something, with the direction of the throw.
// NAME: Net_SendThrowProjectile
namespace Netlib {
struct Bitstream {
    virtual ~Bitstream();
    int mode;                                           // +0x04
    int pad[0x38 / 4 - 2];
    void Begin(int a);                                  // 0x65cd70
    void WriteBits(unsigned int* v, unsigned int n);    // 0x65d660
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

inline void SerBool(Netlib::Bitstream& s, char* v)
{
    if (s.mode == 2) s.ReadBool(v); else s.WriteBool(v);
}

struct Obj { int pad; unsigned short id; };

// FUNCTION: 007207e0
void __stdcall Net_WriteSyncPacket(Obj* a, Obj* b, char* c, char p4, char p5, char p6)
{
    Adept::NetMessage m(0x29);
    unsigned short ia = a->id;
    unsigned short ib = b->id;
    m.Begin(0);
    unsigned int w = ia;
    m.WriteBits(&w, 0x10);
    w = ib;
    m.WriteBits(&w, 0x10);
    SerBool(m, c + 4);
    SerBool(m, c);
    SerBool(m, &p4);
    SerBool(m, &p5);
    SerBool(m, &p6);
    m.End();
    NetLockGuard g;
    g_netSender->SendChecked(&m);
}
