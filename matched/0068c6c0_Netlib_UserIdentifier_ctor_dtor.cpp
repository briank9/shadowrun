// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Network] The host counts the vote of a player, once per player.
// NAME: PCNetwork::GameConnection::HandleVoteCast
#define _SECURE_SCL 0
#include <vector>
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

void LogLock();     // 0x471d60
void LogUnlock();   // 0x471d80
struct LogCfg { char pad_0[9]; char a, b, c; char pad_c[0x6c - 0xc]; int level; };
struct LogChannel {
    LogCfg* cfg;
    int level;
    int f8;
    LogChannel(int on, const char* name);   // 0x473140
    bool Enabled() { return (cfg->a || cfg->b || cfg->c) && level >= cfg->level; }
};
void Log_FormatMessage(LogChannel* ch, const char* fmt, ...);   // 0x472900
extern LogChannel* g_netCh;

namespace Netlib {
struct UserIdentifier {
    virtual void v0();
    int d[16];
};
}
struct Addr {
    __int64 v;
    bool operator==(const Addr& o) const { return v == o.v; }
};
struct Peer : Netlib::UserIdentifier, Addr {};

struct E : Addr, Netlib::UserIdentifier {
    int x;
    E(const Netlib::UserIdentifier& u, const Addr& a, int v) : Addr(a), Netlib::UserIdentifier(u), x(v) {}
    virtual void v0();
};
template<> inline void std::allocator<E>::deallocate(E* p, size_t) { Mem_FreeOrRelease(p, DAT_011e86d8); }

struct Msg {
    char pad_0[0x10];
    int x;                     // +0x10
    int pad_14;
    Peer peer;                 // +0x18
};

struct Conn {
    char pad_0[0x6f8];
    int id;                    // +0x6f8
    char pad_6fc[0xf60 - 0x6fc];
    int mode;                  // +0xf60
    char pad_f64[0xf98 - 0xf64];
    std::vector<E> peers;      // +0xf98
    char pad_fa8[0x1081 - 0xfa8];
    bool enabled;              // +0x1081
    bool GetFlag();            // 0x63d190
    void AddPeer(Msg* m);
};

// FUNCTION: 0068c6c0
void Conn::AddPeer(Msg* m)
{
    LogChannel* ch = g_netCh;
    if (!ch) {
        LogLock();
        ch = g_netCh;
        if (!ch) {
            static LogChannel s_ch(1, "game-connection");
            ch = &s_ch;
            g_netCh = ch;
        }
        LogUnlock();
    }
    if (ch->Enabled())
        Log_FormatMessage(ch, "%s: received cast vote", id);
    if ((mode == 0 || mode == 1) && GetFlag() && enabled) {
        Peer* p = &m->peer;
        std::vector<E>::iterator end = peers.end();
        for (std::vector<E>::iterator it = peers.begin(); it != end; ++it) {
            const Addr* a = p;
            if (it->operator==(*a)) return;
        }
        int v = m->x;
        const Addr* a = p;
        peers.push_back(E(*p, *a, v));
    }
}
