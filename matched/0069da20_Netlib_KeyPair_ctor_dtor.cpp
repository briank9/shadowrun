// STATUS: 99.2% every instruction right; left: slots of the two saved parameters and the constant 1 rotated (orig third parameter, constant, first parameter), same as 0069dd10
// DOES: [Network] Joins as a party client by name: looks the class name up in the class table, copies its address and key, logs the start, makes a random connection identifier and starts the network layer; returns 0x3ee when already running or not found, otherwise 0x3ec.
// NAME: Netlib::Network::StartAsPartyClient
// Adept::Network: start up as party client: look up the named class, copy its address/key, then start the
// network with a fresh random DyconetConnectionIdentifier.
void LogLock();     // 0x471d60
void LogUnlock();   // 0x471d80
struct LogCfg { char pad[9]; char b9, ba, bb; char pad2[0x6c - 0xc]; int level;
    int Th() const { return level; }
    bool On(int lvl) const { return (b9 != 0 || ba != 0 || bb != 0) && lvl >= Th(); } };
struct LogChannel {
    LogCfg* cfg;
    int level;
    int f8;
    LogChannel(int on, const char* name);   // 0x473140
    bool Enabled() const { return cfg->On(level); }
};
void Log_FormatMessage(LogChannel* ch, const char* fmt, ...);   // 0x472900
extern LogChannel* g_partyCh;

__forceinline LogChannel* GetPartyChannel(LogChannel* ch)
{
    if (!ch) {
        LogLock();
        ch = g_partyCh;
        if (!ch) {
            static LogChannel s_ch(1, "network");
            ch = &s_ch;
            g_partyCh = ch;
        }
        LogUnlock();
    }
    return ch;
}

struct Sing { short a; short b; const char* f4; const char* N() const { return f4; } };
Sing* Singleton_GetLazy();                   // 0x632250

struct Tag { int v; Tag(int x) : v(x) {} Tag(const Tag& o) : v(o.v) {} };

struct DyconetId {
    unsigned lo, hi;
    DyconetId() : lo(0), hi(0x80000000) {}
    void GenerateNonZero();                                   // 0x62f9b0
};
struct DyconetIdData {
    char m_str[0x44];
    DyconetId m_id;
    DyconetIdData() { m_str[0] = 0; }
};
struct DyconetConnectionIdentifier : DyconetIdData {
    void Gen() { m_id.GenerateNonZero(); m_str[0] = 0; }
    virtual int ToString();
};
struct DyconetIdentifier : DyconetIdData {
    virtual int ToString();
};

struct NetworkAddress {
    char m_str[0x40];
    bool m_flag;
    char pad[0x6c - 0x45 - 4 + 4];
    NetworkAddress() { m_flag = true; m_str[0] = 0; }
    virtual int ToString();
};
struct PortHandle {
    int a; unsigned b;
    PortHandle() : a(4), b(0x80000000) {}
};
struct NTPAData {
    char m_str[0x40];
    NTPAData() { m_str[0] = 0; }
};
struct NetworkTrunkPortAddress : NTPAData {
    virtual int ToString();
    NetworkAddress m_addr;
    PortHandle m_port;
    NetworkTrunkPortAddress& operator=(const NetworkTrunkPortAddress& o);   // 0x454d40
};

#pragma pack(push, 2)
struct A10 { __int64 x; short s; A10() { *(char*)&x = 1; } };
struct B18 { __int64 x, y; short s; B18() { *(char*)&x = 1; } };
#pragma pack(pop)

struct KeyData {
    char m_str[0x40];
    KeyData() { m_str[0] = 0; }
};
struct Key : KeyData {
    virtual int ToString();
    A10 m_a;
    B18 m_b;

    Key& operator=(const Key& o) { m_a = o.m_a; m_str[0] = 0; m_b = o.m_b; return *this; }
};


struct PartyAddr {
    DyconetIdentifier id;
    NetworkTrunkPortAddress addr;
};

struct KeyBuf {
    int f0, f4, f8, fc;
    char kp[0x1c8];
    int f1d8, f1dc, f1e0, f1e4;
    KeyBuf();    // 0x67e600
    ~KeyBuf();   // 0x67b7b0
    NetworkTrunkPortAddress& Addr() { return *(NetworkTrunkPortAddress*)(kp + 4); }
    Key& K() { return *(Key*)(kp + 0x110); }
};

struct ClassTable {
    int FindByName(const char* name, KeyBuf* out);   // 0x69d440
};

struct NetSvc {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual int Start(void* a1, int* a2, const int& one, void* a3, Tag t, NetworkTrunkPortAddress* addr, Key* key,
                       int flag, DyconetConnectionIdentifier* id);
};
extern NetSvc g_netSvc; inline NetSvc& Svc() { return g_netSvc; }                     // 0x1940160

namespace Adept {
struct Network {
    char pad[0x18];
    ClassTable m_classes;
    int StartAsPartyClient(void* a1, int* a2, void* a3, const char* name);
};

// FUNCTION: 0069da20
int Network::StartAsPartyClient(void* a1, int* a2, void* a3, const char* name)
{
    PartyAddr pa;
    Key key;
    if (*a2 == 1)
        return 0x3ee;
    {
        KeyBuf kb;
        int fr = m_classes.FindByName(name, &kb); if (fr) {
            pa.addr = kb.Addr();
            key = kb.K();
        } else {
            return 0x3ee;
        }
    }
    LogChannel* ch = GetPartyChannel(g_partyCh);
    if (ch->Enabled())
        Log_FormatMessage(ch, "%s starting up as party client", Singleton_GetLazy()->N());
    DyconetConnectionIdentifier id;
    id.m_id.GenerateNonZero(); id.m_str[0] = 0;
    Svc().Start(a1, a2, 1, a3, Tag(1), &pa.addr, &key, 1, &id);
    return 0x3ec;
}
}
