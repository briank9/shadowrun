// STATUS: 84.7% only diff: original keeps the first peer check (cmp [edi+0x88]) after the inlined TrunkPortAddress ctor stores; ours hoists it as cmp [eax+0x17c]
namespace Netlib {
struct NameBuf {
    char name[0x40];
    NameBuf() { name[0] = 0; }
};
struct Addr {
    int f44, f48, f4c, f50;
    Addr() { f44 = 4; f48 = 0; f4c = 0x80000000; f50 = 0x80000000; }
};
struct TrunkPortAddress : NameBuf {
    Addr a;             // +0x44
    int f54;
    TrunkPortAddress() {}
    virtual void v0();
};
struct PortAddress : NameBuf {
    int port;           // +0x44
    int f48;            // +0x48
    int f4c;            // +0x4c
    PortAddress(const TrunkPortAddress& t) { port = t.a.f50; f48 = t.a.f48; f4c = t.a.f4c; }
    virtual void v0();
};

struct Time { int lo, hi; Time() {} Time(const Time& o) : lo(o.lo), hi(o.hi) {} Time& operator=(const Time& o) { lo = o.lo; hi = o.hi; return *this; } };
Time w_timeGetTime();                   // 0x6325a0

struct Peer {
    char pad[0x88];
    char closed;        // +0x88
    char pad89[0xb0 - 0x89];
    unsigned state;     // +0xb0
    int handle;         // +0xb4
    bool IsUsable() const { return !closed && state < 4 && handle != (int)0x80000000; }
};
struct Session {
    char pad[0xf4];
    Peer peer;          // +0xf4
};
struct Key { int k[4]; };
struct KeyRec { char pad[0x44]; Key key; int pad54[3]; KeyRec(); KeyRec(const KeyRec&); };

struct Lookup {
    bool CopyLookupFields(Peer* p, const Key& key, TrunkPortAddress& out);   // 0x63a100
};
extern Lookup g_lookup;   // 0x153cc80
__forceinline bool LookupPeer(Peer* p, const Key& key, TrunkPortAddress& out) { return g_lookup.CopyLookupFields(p, key, out); }

struct Msg;
struct MsgPool {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09();
    virtual Msg* Acquire();
    virtual void Release(Msg* m);
};
extern MsgPool* g_msgPool;   // 0x153da98

struct Messenger {
    bool SendAndLog(Msg* m, PortAddress* addr);   // 0x65fc30
};
extern Messenger g_messenger;   // 0x10f91ac

struct CMessageBasedQosProber {
    virtual void v0();
    char pad_4[0x6c];
    Time lastTime;      // +0x70
    Session* session;   // +0x78
    KeyRec GetKey();    // 0x6530c0
    bool vf06();
};

// FUNCTION: 00655830
bool CMessageBasedQosProber::vf06()
{
    bool r = false;
    lastTime = w_timeGetTime();
    Session* s = session;
    if (s != 0) {
        TrunkPortAddress trunk;
        Peer* p = &s->peer;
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
