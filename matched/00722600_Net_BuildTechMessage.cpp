// STATUS: MATCH
// DOES: [Network] Tells the server that a character uses a tech item at a place.
// NAME: Net_SendUseTechAtPosition
namespace Netlib {
struct Bitstream {
    int pad[0x38 / 4 - 1];
    virtual ~Bitstream();
    void Begin(int a);                                  // 0x65cd70
    void ReadBool(bool* b);                             // 0x65cca0
    void WriteBool(bool* b);                            // 0x65cc60
    void WriteNamed(const wchar_t* name, int v);        // 0x881550
    void WriteBits(unsigned int* v, unsigned int n);    // 0x65d660
    void SerBits(void* p, int bits);                    // 0x65da80
    void ReadVecA(void* p);                             // 0x67a370
    void WriteVecA(void* p);                            // 0x67a340
    void ReadVecB(void* p);                             // 0x67a3d0
    void WriteVecB(void* p);                            // 0x67a3a0
    void End();                                         // 0x65d140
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
inline void SerBool(Netlib::Bitstream& s, bool* b)
{
    if (s.Mode() == 2) s.ReadBool(b); else s.WriteBool(b);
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

// FUNCTION: 00722600
void __stdcall Net_BuildTechMessage(Obj* a, int tech, void* v1, void* v2, void* v3)
{
    Adept::NetMessage m(0x27);
    unsigned short ia = a->id;
    bool f2 = true;
    bool f1 = true;
    bool f3 = false;
    m.Begin(0);
    SerBool(m, &f1);
    SerBool(m, &f2);
    m.WriteNamed(L"tech", tech);
    unsigned int w = ia;
    m.WriteBits(&w, 0x10);
    if (m.Mode() == 2) m.ReadVecA(v1); else m.WriteVecA(v1);
    if (m.Mode() == 2) m.ReadVecB(v2); else m.WriteVecB(v2);
    if (m.Mode() == 2) m.ReadVecA(v3); else m.WriteVecA(v3);
    SerBool(m, &f3);
    w = 0xffffffff;
    m.SerBits(&w, 0x20);
    m.End();
    NetLockGuard g;
    g_netSender->SendChecked(&m);
}
