// STATUS: MATCH
// DOES: [Network] Registers the key of a found match, so that its host can be asked.
// NAME: Netlib::CMessageBasedQosProber::Begin
// Netlib::CMessageBasedQosProber::vf04: under the net lock, sends a probe message built from the prober's
// 64-byte key (+0x10) and its two addresses (+0x50, 10 bytes; +0x5a, 18 bytes) through the net manager.
void __cdecl Net_LockEnter();          // 0x631550
void __cdecl Network_CheckLockHoldTime(); // 0x631560

struct LockGuard {
    LockGuard() { Net_LockEnter(); }
    ~LockGuard() { Network_CheckLockHoldTime(); }
};

struct Key64 { int d[16]; };
#pragma pack(push, 2)
struct Addr10 { __int64 q; short s; };
struct Addr18 { __int64 q0; __int64 q1; short s; };
#pragma pack(pop)

struct MsgBase {
    virtual void v0();
    Key64 key;                 // +0x04
    MsgBase(const Key64& k) : key(k) {}
};
struct ProbeMsg : MsgBase {
    virtual void v0();
    Addr10 a;                  // +0x44
    Addr18 b;                  // +0x4e
    ProbeMsg(const Key64& k, const Addr10& x, const Addr18& y) : MsgBase(k), a(x), b(y) {}
};

struct NetMgr {
    bool Send(ProbeMsg* m);    // 0x63aca0
};
extern NetMgr g_netMgr;        // 0x153cc80

namespace Netlib {
struct CMessageBasedQosProber {
    virtual void v0();
    char pad_4[0xc];
    Key64 key;                 // +0x10
    Addr10 a;                  // +0x50
    Addr18 b;                  // +0x5a
    bool vf04();
};
}

// FUNCTION: 00653140
bool Netlib::CMessageBasedQosProber::vf04()
{
    LockGuard lock;
    ProbeMsg m(key, a, b);
    return g_netMgr.Send(&m);
}
