// STATUS: MATCH
// DOES: [Network] Gives the key of a found match back after its host was asked.
// NAME: Netlib::CMessageBasedQosProber::End
// Netlib::CMessageBasedQosProber::vf05: under the net lock, unregisters a key message built from the prober's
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
    void Unregister(ProbeMsg* m); // 0x63acc0
};
extern NetMgr g_netMgr;        // 0x153cc80

namespace Netlib {
struct CMessageBasedQosProber {
    virtual void v0();
    char pad_4[0xc];
    Key64 key;                 // +0x10
    Addr10 a;                  // +0x50
    Addr18 b;                  // +0x5a
    char pad_6c[0xc];
    void* p78;                 // +0x78
    int pad_7c;
    bool f80;                  // +0x80
    bool f81;                  // +0x81
    void vf05();
};
}

// FUNCTION: 00653200
void Netlib::CMessageBasedQosProber::vf05()
{
    LockGuard lock;
    ProbeMsg m(key, a, b);
    g_netMgr.Unregister(&m);
    if (!f80)
        p78 = 0;
    f81 = true;
}
