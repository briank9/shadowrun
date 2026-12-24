// STATUS: MATCH
// DOES: [Network] Hands a received packet to the connection it belongs to.
// NAME: Netlib::Trunk::ReadPacket
struct CS { void Enter(); void Leave(); };       // 0x6332a0 / 0x6332b0
CS* __cdecl GetCS(void);                         // 0x633280

struct LogCfg { char pad_0[0x20c]; int level; };
struct LogObj {
    int pad_0;
    LogCfg* cfg;                                 // +4
    int level;                                   // +8
    void Assign(int, const char*);               // 0x633920
    LogObj(int a, const char* n) { Assign(a, n); }
};
void __cdecl Log_FormatMessage(LogObj* p, const char* fmt, ...);

extern LogObj* g_trunkLogA;                      // 0x15405a4
extern LogObj* g_trunkLogB;                      // 0x1540590
extern LogObj* g_trunkLogC;                      // 0x1540580
extern unsigned g_trunkVersion;                  // 0x10f5600

struct Stream {
    int pad_0;
    int mode;                                    // +4
    void ReadInt(unsigned* v);                        // 0x62f7a0
    void WriteU(unsigned* v);                    // 0x62f7b0
    void ReadU(unsigned* v);                     // 0x62f7c0
    char pad_8[0xec - 0x8];
    int fec;                                     // +0xec
    int ff0;                                     // +0xf0
    int ff4;                                     // +0xf4
};

namespace Netlib {
struct NetAddr { int a, b, c, d; };
struct NameBuf {
    char name[0x40];
    NameBuf() { name[0] = 0; }
};
struct TrunkPortAddress : NameBuf {
    NetAddr n;                                   // +0x44
    int f54;
    TrunkPortAddress() {}
    virtual void Format();
    const char* Str() { if (!name[0]) Format(); return name; }
};
}

struct Peer { void ReadTiming(Stream* s); };    // 0x66f4c0
struct PeerTable {
    char pad_0[0xab020];
    Peer* FindPeer(const Netlib::TrunkPortAddress* k);   // 0x667520
};
extern PeerTable g_trunks[4];                    // 0x128f1d8

void __cdecl Trunk_ReadPacket(Stream* s);

// FUNCTION: 00667610
void __cdecl Trunk_ReadPacket(Stream* s)
{
    unsigned ver = 0x80000000;
    if (s->mode == 2)
        s->ReadU(&ver);
    else
        s->WriteU(&ver);
    if (ver == g_trunkVersion) {
        unsigned port = 4;
        s->ReadInt(&port);
        unsigned idx = 4;
        s->ReadInt(&idx);
        if (idx < 4) {
            PeerTable* t = &g_trunks[idx];
            Netlib::TrunkPortAddress addr;
            addr.n.a = port; addr.n.b = s->ff0; addr.n.c = s->ff4; addr.n.d = s->fec;
            Peer* peer = t->FindPeer(&addr);
            if (peer) {
                peer->ReadTiming(s);
                return;
            }
            LogObj* p = g_trunkLogA;
            if (p == 0) {
                GetCS()->Enter();
                p = g_trunkLogA;
                if (p == 0) {
                    static LogObj sa(2, "trunk:readPacket");
                    p = &sa;
                    g_trunkLogA = p;
                }
                GetCS()->Leave();
            }
            if (p->level >= p->cfg->level)
                Log_FormatMessage(p, "unable to find conduit %s for incomming packet", addr.Str());
        } else {
            LogObj* p = g_trunkLogB;
            if (p == 0) {
                GetCS()->Enter();
                p = g_trunkLogB;
                if (p == 0) {
                    static LogObj sb(3, "trunk:readPacket");
                    p = &sb;
                    g_trunkLogB = p;
                }
                GetCS()->Leave();
            }
            if (p->level >= p->cfg->level)
                Log_FormatMessage(p, "incoming packet had null destination trunk index");
        }
    } else {
        LogObj* p = g_trunkLogC;
        if (p == 0) {
            GetCS()->Enter();
            p = g_trunkLogC;
            if (p == 0) {
                static LogObj sc(3, "trunk:readPacket");
                p = &sc;
                g_trunkLogC = p;
            }
            GetCS()->Leave();
        }
        if (p->level >= p->cfg->level)
            Log_FormatMessage(p, "incoming packet had wrong protocol version %x", ver);
    }
}
