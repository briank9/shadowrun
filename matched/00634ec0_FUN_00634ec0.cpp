// STATUS: MATCH
// FUNCTION: 00634ec0
// FLAGS: /O2 /Gy /arch:SSE2
// DOES: [Network] Finishes the creation of a session: registers its key, notes the address of the host and answers connection tests.
// NAME: GameSession::OnCreated
// NOTE: the _ReadWriteBarrier makes no code; it only fixes the packet address in eax before its first store.
struct Globals634 { char pad[0x2d4]; unsigned char flag; };
extern Globals634* g_634_glob;
struct Pair { int a, b; Pair() : a(0), b(0) {} };
extern "C" int __stdcall Fn_bbb33e(int arg, Pair* out);       // 0xbbb33e
struct Timer634 {
    virtual void Start();
    char pad[0x44];
    Pair start;                // +0x48
    __forceinline void Go(const Pair& x) { start = x; Start(); }
    __forceinline void GoV(Pair x) { start = x; Start(); }
};
struct QosAddr { short w[5]; };
struct QosKey { short w[9]; };
struct AddrInfo { QosAddr addr; QosKey key; __forceinline AddrInfo& operator=(const AddrInfo& o) { addr = o.addr; key = o.key; return *this; } };
struct XNADDR { unsigned char ina[4], inaOnline[4]; unsigned short wPortOnline; unsigned char abEnet[6], abOnline[20]; };
#include <intrin.h>
#pragma intrinsic(_ReadWriteBarrier)
struct Mon634 { void* vt; char name[0x40]; __forceinline void Reset() { name[0] = 0; } };
struct Pkt634 : Mon634 { AddrInfo info;
  __forceinline void Set(const AddrInfo& a) { Reset(); info = a; } };
struct Rec634 { void* vt; char name[0x40]; unsigned char f44, f45; XNADDR xn; __forceinline void Assign(const Rec634& o) { name[0] = 0; f44 = o.f44; f45 = o.f45; xn = o.xn; } };
struct MgrA { void CallA(Pkt634* p); };                    // 0x63acb0
struct MgrB { Rec634* GetB(); };                           // 0x631010
struct MgrC { void CallC(const QosAddr* p); };             // 0x668dd0
extern MgrA g_mgrA;
extern MgrB g_mgrB;
extern MgrC g_mgrC;
struct Obj634 {
    char pad0[0xa0];
    AddrInfo bufA;             // +0xa0
    char pad1[0xcb - 0xbc];
    unsigned char flag_cb;     // +0xcb
    char pad2[0x208 - 0xcc];
    unsigned char flag_208;    // +0x208
    unsigned char flag_209;
    char pad3[6];
    Rec634 rec;                // +0x210
    Pkt634 pkt;                // +0x27c
    char pad6[0x2f0 - 0x2dc];
    Timer634 timer;            // +0x2f0
    int done;                  // +0x340
    void Method(int arg);
};
void Obj634::Method(int arg) {
    if (!g_634_glob->flag) {
        Pair p;
        Fn_bbb33e(arg, &p);
        timer.Go(p);
    }
    {
        Pkt634* k = &pkt;
        _ReadWriteBarrier();
        k->Set(bufA);
        g_mgrA.CallA(k);
    }
    if (flag_208) {
        rec.Assign(*g_mgrB.GetB());
        if (flag_cb) g_mgrC.CallC(&pkt.info.addr);
    }
    flag_209 = 1; done = 1;
}
