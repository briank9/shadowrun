// STATUS: MATCH
// FUNCTION: 00655830
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Network] Sends the question to the host of a found match.
// NAME: Netlib::CMessageBasedQosProber::SendProbe
namespace Netlib {
struct NameBuf {
    char name[0x40];
    NameBuf() { name[0] = 0; }
    
};
struct Addr {
    int f44; int f48; int f4c; int f50;
    Addr() { f44 = 4; f48 = 0; f4c = 0x80000000; f50 = 0x80000000; }
};
struct TrunkPortAddress : NameBuf {
    Addr a;
    int f54;
    TrunkPortAddress() {}
    virtual void v0();
};
struct PortAddress : NameBuf {
    int port;
    int f48;
    int f4c;
    PortAddress(const TrunkPortAddress& t) { port = t.a.f50; f48 = t.a.f48; f4c = t.a.f4c; }
    virtual void v0();
};
struct Time { int lo, hi; Time() {} Time(const Time& o) : lo(o.lo), hi(o.hi) {} Time& operator=(const Time& o) { lo = o.lo; hi = o.hi; return *this; } };
Time w_timeGetTime();
struct Peer {
    char pad[0x88];
    char closed;
    char pad89[0xb0 - 0x89];
    unsigned state;
    int handle;
    bool IsUsable() const { return !closed && state < 4 && handle != (int)0x80000000; }
};
struct Session {
    char pad[0xf4];
    Peer peer;
};
struct Key { int k[4]; };
struct KeyRec { char pad[0x44]; Key key; int pad54[3]; KeyRec(); KeyRec(const KeyRec&); };
struct Lookup {
    bool CopyLookupFields(Peer* p, const Key& key, TrunkPortAddress& out);
};
extern Lookup g_lookup;
__forceinline bool LookupPeer(Peer* p, const Key& key, TrunkPortAddress& out) { return g_lookup.CopyLookupFields(p, key, out); }
struct Msg;
struct MsgPool {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09();
    virtual Msg* Acquire();
    virtual void Release(Msg* m);
};
extern MsgPool* g_msgPool;
struct Messenger {
    bool SendAndLog(Msg* m, PortAddress* addr);
};
extern Messenger g_messenger;
struct CMessageBasedQosProber {
    virtual void v0();
    char pad_4[0x6c];
    Time lastTime;
    Session* session;
    KeyRec GetKey();
    bool vf06();
};
bool CMessageBasedQosProber::vf06()
{
    bool r = false;
    lastTime = w_timeGetTime();
    Session* s = session;
    if (s != 0) {
        TrunkPortAddress trunk; Peer* p = &session->peer;
        if (p->IsUsable()) {
            if (LookupPeer(p, GetKey().key, trunk)) {
                PortAddress pa(trunk);
                Msg* m = g_msgPool->Acquire();
                if (m != 0) {
                    r = g_messenger.SendAndLog(m, &pa);
                    g_msgPool->Release(m);
                }
            }
        }
    }
    return r;
}
}
