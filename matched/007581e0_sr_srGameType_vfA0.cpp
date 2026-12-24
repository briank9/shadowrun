// STATUS: MATCH
// DOES: [Network] Tells all players who killed whom and with what.
// NAME: sr::srGameType::SendPlayerKilled
namespace Netlib {
struct Bitstream {
    virtual ~Bitstream();
    int mode;                                                 // +4
    int pad8[0x30 / 4];
    void Begin(int a);                                  // 0x65cd70
    void End();                                         // 0x65d140
    void ReadH(void* p);                                // 0x67a080
    void WriteH(void* p);                               // 0x67a060
    void WriteBits(unsigned int* v, int n);             // 0x65d660
    void WriteNamed(const wchar_t* name, int v);        // 0x8eb140
    void Read8(unsigned char* p);                       // 0x65d480
    void Write8(unsigned char* p);                      // 0x65d440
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
struct NetSender {
    void Broadcast(Adept::NetMessage* m);   // 0x67e980
    void Send(Adept::NetMessage* m);        // 0x67ea10
};
extern NetSender* g_netSender;      // 0x1278c34

inline void SerH(Netlib::Bitstream* s, void* p)
{
    if (s->mode == 2) s->ReadH(p); else s->WriteH(p);
}
inline void Ser8(Netlib::Bitstream* s, unsigned char* p)
{
    if (s->mode == 2) s->Read8(p); else s->Write8(p);
}
struct Flags { unsigned short lo : 4; unsigned short bit4 : 1; unsigned short rest : 11; };

namespace sr {
struct srGameType {
    void vfA0(void* a, void* b, unsigned char c, Flags flags, int damageType);
};

// FUNCTION: 007581e0
void srGameType::vfA0(void* a, void* b, unsigned char c, Flags flags, int damageType)
{
    NetSender* ns = g_netSender;
    Adept::NetMessage m(0x37);
    m.Begin(0);
    SerH(&m, a);
    SerH(&m, b);
    unsigned short f = *(unsigned short*)&flags;
    unsigned int w = f;
    m.WriteBits(&w, 0x10);
    m.WriteNamed(L"damageType", damageType);
    if ((unsigned char)(f >> 4) & 1) {
        Ser8(&m, &c);
    }
    m.End();
    NetLockGuard g;
    ns->Broadcast(&m);
    ns->Send(&m);
}
}
