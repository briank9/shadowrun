// STATUS: MATCH
// DOES: [Network] Turns the LIVE address of another machine into an IP address, with the key of the session.
// NAME: Netlib::KeyPairs::TranslateAddress

struct IN_ADDR_ { unsigned long s_addr; };
struct XNADDR_ {
    IN_ADDR_ ina;
    IN_ADDR_ inaOnline;
    unsigned short wPortOnline;
    unsigned char abEnet[6];
    unsigned char abOnline[20];
};
struct XNKID_ { unsigned char ab[8]; };

extern "C" int __stdcall XNetXnAddrToInAddr(const XNADDR_* pxna, const XNKID_* pxnkid, IN_ADDR_* pina);
extern "C" unsigned long __stdcall NetOrd39(IN_ADDR_ ina);

struct CritSec {
    void Enter() throw();
    void Leave() throw();
};

struct ScopedLock {
    CritSec* cs;
    ScopedLock(CritSec* c) { cs = c; c->Enter(); }
    ~ScopedLock() { cs->Leave(); }
};

#pragma pack(push, 1)
struct Key {
    char b0;
    char b1;
    XNKID_ kid;
};
struct Peer {
    char pad_00[0x45];
    char b45;
    XNADDR_ addr;
};
#pragma pack(pop)

struct Endpoint { unsigned long addr; unsigned long port; };

struct Session {
    char pad_000[0x100];
    CritSec cs;
    bool QueryEndpointInfo(Peer* p, Key* k, Endpoint* out);
};

// FUNCTION: 00639e00
bool Session::QueryEndpointInfo(Peer* p, Key* k, Endpoint* out)
{
    ScopedLock lock(&cs);
    XNADDR_ a;
    bool ok;
    if (k->b1 == 0 && p->b45 == 0) {
        a = p->addr;
        XNKID_ id = k->kid;
        IN_ADDR_ ina;
        ok = XNetXnAddrToInAddr(&a, &id, &ina) == 0;
        if (ok) {
            out->addr = NetOrd39(ina);
            out->port = 0;
        }
    } else {
        a = p->addr;
        out->addr = a.ina.s_addr;
        out->port = 0;
        ok = true;
    }
    return ok;
}
