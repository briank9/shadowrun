template<class T> __forceinline T J_(T x) { return x ? x : x; }
// STATUS: 89.2% exact size (2555 bytes); SetHost uses host=h with non-volatile text[0]=0, SetPort clears text[0] before port=p, J_(sock) in Ordinal_11; remaining diffs are reuse stack slot (+0x24 vs +0x1c), eax/edx swap on port/defaultPort, and Name() volatile check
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

#define LAZYLOG(L, N) \
    static LogObj* slot; \
    LogObj* log = slot; \
    if (!log) { \
        GetCS()->Enter(); \
        log = slot; \
        if (!log) { \
            static LogObj s(L, "sprocket:" N); \
            log = &s; \
            slot = log; \
        } \
        GetCS()->Leave(); \
    }

#define LOG(L, N, ...) { \
    LAZYLOG(L, N) \
    int level = log->cfg->level; \
    if (log->level >= level) Log_FormatMessage(log, __VA_ARGS__); \
}
#define ERROR_LOG(F) LOG(3, "open", F " with error %s", Net_GetWsaErrorString())

typedef unsigned long (__stdcall *ThreadProc)(void*);
extern "C" __declspec(dllimport) void* __stdcall CreateThread(void*, unsigned, ThreadProc, void*, unsigned, unsigned long*);
unsigned long __stdcall SprocketThread(void*);
struct SockAddr { unsigned short family, port; unsigned address; char pad[8]; };
int __stdcall Ordinal_29();
int __stdcall Ordinal_3(int, int, int);
int __stdcall Ordinal_7(int, int, int, const void*, int);
int __stdcall Ordinal_11(int, const SockAddr*, int);
int __stdcall Ordinal_27();
int __stdcall Ordinal_9(int, SockAddr*, int*);
int __stdcall Ordinal_6(int, unsigned, unsigned*);
const char* Net_GetWsaErrorString();

namespace Netlib {
struct Host {
    unsigned low, high;
    bool operator==(const Host& other) const { return low == other.low && high == other.high; }
};
extern Host loopbackHost;
extern unsigned defaultPort;
struct Text {
    char text[64];
    Text() { text[0] = 0; }
};
struct PortAddress : Text {
    virtual void Format();
    unsigned port;
    Host host;
    PortAddress() : port(0x80000000) { host.low = 0; host.high = 0x80000000; }
    void SetHost(const Host& h) { host = h; text[0] = 0; }
    void SetPort(unsigned p) { text[0] = 0; port = p; }
    void Assign(const PortAddress& p) { text[0] = 0; port = p.port; host = p.host; }
    const char* Name() { if (!*(volatile char*)text) Format(); return text; }
    void FillSockAddr(SockAddr*);
};

struct Sprocket {
    char pad_0[0x2320];
    char name[0x20];
    char pad_2340[0xa7e8-0x2340];
    void* thread;
    unsigned long threadId;
    int sock;
    int pad_a7f4;
    int event;
    unsigned port;
    PortAddress address;
    char pad_a850[0x14];
    bool opened, broadcast, loopback, secure, stop, stopped;
    void CloseDebugThread();
    bool Open(const Host&, const unsigned&);
};

// FUNCTION: 00666560
bool Sprocket::Open(const Host& host, const unsigned& requestedPort)
{
    bool failed = false;
    port = requestedPort;
    loopback = host == loopbackHost;
    LOG(1, "debug", "%s: opening (%d)", name, stopped)
    if (!loopback) {
        event = Ordinal_29();
        if (!event) {
            ERROR_LOG("failed to create socket event")
            failed = true;
        }
        if (!failed) {
            if (!broadcast) {
                sock = Ordinal_3(2, 2, 254);
                secure = true;
            } else {
                sock = Ordinal_3(2, 2, 17);
                secure = false;
            }
            if (sock == -1) {
                ERROR_LOG("failed to create socket")
                failed = true;
            }
        }
        if (!failed && broadcast) {
            int reuse = 1;
            if (Ordinal_7(sock, 0xffff, 4, &reuse, sizeof(reuse)) == -1) {
                ERROR_LOG("failed to set reusable option")
                failed = true;
            }
        }
        struct BindData { PortAddress address; SockAddr socket; } bind;
        PortAddress& local = bind.address;
        SockAddr& bindAddr = bind.socket;
        if (!failed) {
            local.SetHost(host);
            if (broadcast) local.SetPort(port);
            else local.SetPort(defaultPort);
            int tries = 0;
            while (!failed) {
                local.FillSockAddr(&bindAddr);
                if (Ordinal_11(J_(sock), &bindAddr, sizeof(bindAddr)) != -1) break;
                if (broadcast || Ordinal_27() != 0x2740 || ++tries >= 10) {
                    ERROR_LOG("failed to bind socket")
                    failed = true;
                } else {
                    local.SetPort((local.port + 1) & 0xffff);
                }
            }
        }
        if (!failed) {
            SockAddr boundAddr;
            int length = sizeof(boundAddr);
            if (Ordinal_9(sock, &boundAddr, &length) == -1) {
                ERROR_LOG("failed to get socket name")
                failed = true;
            } else {
                address.Assign(local);
            }
        }
        if (!failed) {
            unsigned nonblocking = 1;
            if (Ordinal_6(sock, 0x8004667e, &nonblocking) == -1) {
                ERROR_LOG("failed to set non-blocking option")
                failed = true;
            }
        }
        if (!failed && broadcast) {
            int enable = 1;
            if (Ordinal_7(sock, 0xffff, 32, &enable, sizeof(enable)) == -1) {
                ERROR_LOG("failed to set broadcasting option")
                failed = true;
            }
        }
        if (!failed) {
            thread = CreateThread(0, 0, SprocketThread, this, 0, &threadId);
            if (!thread) {
                LOG(3, "open", "failed to create thread")
                failed = true;
                stopped = true;
            } else {
                LOG(1, "debug", "%s: reader writer thread created (%d)", name, stopped)
            }
        } else {
            stopped = true;
        }
    } else {
        address.SetHost(host);
        address.SetPort(defaultPort);
        stopped = true;
        LOG(1, "debug", "%s: open loop back, no reader writer is needed (%d)", name, stopped)
    }
    if (!failed) {
        LAZYLOG(1, "open")
        if (log->level >= log->cfg->level)
            Log_FormatMessage(log, "opened sprocket at %s", address.Name());
        opened = true;
    } else {
        CloseDebugThread();
    }
    return opened;
}
}
