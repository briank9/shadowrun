// STATUS: 100.0% vs the FULL function (real size 466 = 0x720040-0x720212; TSV 31 here and bogus entry 0072005f/435 is its body) via matched/scratch/big_1862_full.py <file> <sym> 720040 466; check.py is capped by the TSV size
// DOES: [Network] Sends the message that a character takes or puts away a weapon (message 40): the numbers of both, the slot and, in one of the two cases, the rounds of the weapon. Does nothing for a local wish when somebody carries the weapon already.
// NAME: NetMessage_SendWeaponChange
namespace Netlib {
struct Bitstream {
    int pad[0x38 / 4 - 1];
    virtual ~Bitstream();
    void Begin(int a);                                  // 0x65cd70
    void ReadBool(bool* b);                             // 0x65cca0
    void WriteBool(bool* b);                            // 0x65cc60
    void WriteBits(unsigned int* v, unsigned int n);    // 0x65d660
    void WriteByte(unsigned char* v, unsigned int n);   // 0x65d5d0
    void WriteBits32(unsigned int* v, unsigned int n);  // 0x65da80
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

struct ObjA {
    int pad; unsigned short id;
    unsigned char Stub();           // 0x93f0c0
};
struct ObjB {
    int pad; unsigned short id;
    bool HasValidHandle();          // 0x88e160
    int GetHandle();                // 0x88e380
    unsigned QueryOrdinal();        // 0x890d70
    unsigned GetOrdinalValue();     // 0x890cb0
};

// FUNCTION: 00720040 ?NetMsg_SendConnectRequest@@YGXPAUObjA@@PAUObjB@@E_N@Z
void __stdcall NetMsg_SendConnectRequest(ObjA* a, ObjB* b, unsigned char kind, bool local)
{
    if (local && b->HasValidHandle()) return;
    Adept::NetMessage m(0x28);
    unsigned short ia = a->id;
    unsigned short ib = b->id;
    if (b->GetHandle() == 1) kind = a->Stub();
    m.Begin(0);
    unsigned int w = ia;
    m.WriteBits(&w, 0x10);
    w = ib;
    m.WriteBits(&w, 0x10);
    union { unsigned char c; unsigned int i; } u;
    u.c = kind;
    m.WriteByte(&u.c, 8);
    SerBool(m, &local);
    if (!local) {
        unsigned o = b->QueryOrdinal();
        unsigned v = b->GetOrdinalValue();
        w = o;
        m.WriteBits32(&w, 0x20);
        w = v;
        m.WriteBits32(&w, 0x20);
    }
    m.End();
    NetLockGuard g;
    g_netSender->SendChecked(&m);
}
