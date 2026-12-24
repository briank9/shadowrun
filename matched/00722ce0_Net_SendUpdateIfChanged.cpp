// STATUS: MATCH
// DOES: [Network] Tells the other players to show an effect at a place.
// NAME: Net_BroadcastEffectOrder
namespace Netlib {
struct Bitstream {
    virtual ~Bitstream();
    int mode;                                           // +4
    int pad8[0x30 / 4];
    void Begin(int a);                                  // 0x65cd70
    void End();                                         // 0x65d140
    void ReadU64(unsigned __int64* v);                  // 0x67a0b0
    void WriteU64(unsigned __int64* v);                 // 0x67a0a0
    void Read12(void* p);                               // 0x67a2b0
    void Write12(void* p);                              // 0x67a220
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
extern unsigned __int64 g_lastUpdate;   // 0x1277b08

inline void Ser12(Netlib::Bitstream* s, void* p)
{
    if (s->mode == 2) s->Read12(p); else s->Write12(p);
}

// FUNCTION: 00722ce0
void __stdcall Net_SendUpdateIfChanged(unsigned __int64 v, void* p)
{
    if (v != g_lastUpdate) {
        Adept::NetMessage m(0x32);
        m.Begin(0);
        if (m.mode == 2) m.ReadU64(&v); else m.WriteU64(&v);
        Ser12(&m, p);
        m.End();
        NetLockGuard g;
        g_netSender->Broadcast(&m);
    }
}
