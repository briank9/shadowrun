// STATUS: 79.7% logic, calls, regs and EH match; Join() arg temps: original reads g->f1c after the Tag temp and shares its slot with the saved-esp slot (6 small slots, ours 7), so later stack offsets are +4
#include <string.h>
#pragma intrinsic(memset)
struct TaggedRec {
    int kind; int tag; int z8; int count; void* ptr;
};
extern void __cdecl Rec_Fill(void* p, int zero, int n);
static __declspec(noinline) void Rec_Init(TaggedRec* r, int t) { memset(r, 0, 0x14); r->kind = 0x14; r->tag = t; }
static __declspec(noinline) void SetPtr(TaggedRec* r, void* p, int n) {
    r->ptr = p;
    Rec_Fill(p, 0, n);
    r->count = n;
}
struct Data1 { int f0; };
struct Data2 { int f0; int f4; };
static __declspec(noinline) void HelperClear(TaggedRec* self, Data1* p, int a0) {
    Rec_Init(self, 0x12);
    SetPtr(self, p, 0x4);
    p->f0 = a0;
}
static __declspec(noinline) void HelperReset(TaggedRec* self, Data1* p, int a0) {
    Rec_Init(self, 0x7d3);
    SetPtr(self, p, 0x4);
    p->f0 = a0;
}
static __declspec(noinline) void HelperRead(TaggedRec* self, Data2* p) {
    Rec_Init(self, 0x7d7);
    SetPtr(self, p, 0x8);
}
int __stdcall Send(int h, TaggedRec* m);
// 0x42e2c0
static __declspec(noinline) int Wrap_ClearSetValueInvoke(int h, int v) {
    TaggedRec m; Data1 d;
    HelperClear(&m, &d, v);
    return Send(h, &m);
}
// 0x42e480
static __declspec(noinline) int Wrap_ResetSetValueInvoke(int h, int v) {
    TaggedRec m; Data1 d;
    HelperReset(&m, &d, v);
    return Send(h, &m);
}
// 0x42e2f0
static __declspec(noinline) int Wrap_ReadOutPairViaHandle(int h, int* out) {
    TaggedRec m; Data2 d;
    HelperRead(&m, &d);
    Send(h, &m);
    if (out) *out = d.f4;
    return d.f0;
}

void XuiSound_LoadBack();            // 0x4277f0
void Xui_PlaySoundAccept();          // 0x4277d0
void Wrap_ErrCode1(int);             // 0x712a60
void Wrap_ErrCode5();                // 0x712aa0
void Wrap_CleanupIfFlagErrCode2();   // 0x712b60
int __stdcall Xui_SetSlot(int h, int v);   // 0xb82cd0
void NetLock_Enter();                // 0x631550
void NetLock_Leave();                // 0x631560
struct NetLock {
    NetLock() { NetLock_Enter(); }
    ~NetLock() { NetLock_Leave(); }
};

struct Tag { int v; Tag(int x) : v(x) {} Tag(const Tag& o) : v(o.v) {} };

struct H2 { unsigned a, b; H2() : a(0), b(0x80000000) {} void Fill(); };
struct SB { bool f; char pad[0x44 - 1]; H2 h; SB() { f = false; } };
struct Mid : SB { virtual void g(); };
struct DyconetConnectionIdentifier : Mid {
    void g();
    void NewId() { h.Fill(); f = false; }
};

namespace Netlib {
struct NameBuf { char name[0x40]; NameBuf() { name[0] = 0; } };
struct TAddr { int f44, f48, f4c, f50; TAddr() { f44 = 4; f48 = 0; f4c = 0x80000000; f50 = 0x80000000; } };
struct TrunkPortAddress : NameBuf {
    TAddr a;
    TrunkPortAddress();
    virtual void v0();
};
struct Addr { unsigned a, b, c; Addr(unsigned x, unsigned y, unsigned z) : a(x), b(y), c(z) {} };
struct PortAddress : NameBuf {
    virtual void Dummy();
    Addr addr;
    PortAddress(unsigned a, unsigned b, unsigned c);
};
struct NetworkAddress { int d[0x44 / 4]; };
struct NetworkTrunkPortAddress {
    void* vptr;
    char name[0x40];
    char addr[0xb8 - 0x44];
    NetworkTrunkPortAddress();   // 0x412620
    void Set(const NetworkAddress& a, const unsigned& t, const unsigned& p);   // 0x42ed30
};
__forceinline NetworkTrunkPortAddress MakeNa(const NetworkAddress& a, const TrunkPortAddress& t) {
    PortAddress pa(t.a.f50, t.a.f48, t.a.f4c);
    NetworkTrunkPortAddress r;
    r.Set(a, 1, pa.addr.a);
    return r;
}
}
using namespace Netlib;

struct Peer {
    char pad_0[0xf4];
    char ff4[0x138 - 0xf4];
    NetworkAddress na;          // +0x138
    char pad_17c[0x1ac - 0x17c];
    char key[0x1f0 - 0x1ac];    // +0x1ac
    char f1f0[4];               // +0x1f0
};
struct Entry { char d[10]; };
struct PeerList { Peer* Find(Entry* e); };   // 0x656190
struct NetMgr { int f0, f4; PeerList list; };
extern NetMgr* g_11019dc;
struct TreeOfLife {
    bool Lock(void* k);                       // 0x63aca0
    bool Copy(void* a, void* b, TrunkPortAddress* t);   // 0x63a100
    void Unlock(void* k);                     // 0x63acc0
};
extern TreeOfLife g_153cc80;
extern char g_1101d1c;
struct Id4 { int v; Id4(int x) : v(x) {} };
struct Party {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
    virtual void Join(const Id4& a, const Id4& b, const Id4& c, void* d, Tag t,
                      NetworkTrunkPortAddress& na, void* key, int e, DyconetConnectionIdentifier& id);
    unsigned Count();       // 0x641520
    void BeginJoin(const int& a, void* key, NetworkTrunkPortAddress& na, int z);   // 0x694050
};
extern Party g_1940160;
extern int g_19401c8;
struct Game { char pad[0x1c]; int f1c; int Id() const { return f1c; } };
extern Game* g_1279fd8;
extern char g_11b6404;
struct Slot { int used; char pad[0x418 - 4]; };
extern Slot g_11b6848[];
extern int g_11c30e4;
extern Entry g_11c30e8[];
void Net_ReportBadMode(int* mode, Entry* e);   // 0x73f080

struct CPrivateMatchBase {
    void* vt;
    int f4, f8;
    void* backButton;    // +0x0c
    char pad_10[0x54 - 0x10];
    void* f54;
    void* f58;
    void* f5c;
    char pad_60[0x7c - 0x60];
    int f7c;
    char pad_80[5];
    char f85;
    bool f86;
    int f4285b0(void* id, void* a, int* h);   // CSRLogo::vf03
    int vf03(void* id, void* a, int* h);
};

// FUNCTION: 0042ef40
int CPrivateMatchBase::vf03(void* id, void* a, int* h)
{
    if (id == backButton) {
        XuiSound_LoadBack();
        Wrap_ErrCode1(2);
        Wrap_ErrCode5();
        *h = 1;
        return 0;
    } else if (id == f5c) {
        Xui_SetSlot((int)f54, 0xff);
        Xui_PlaySoundAccept();
        f85 = 1;
        f86 = true;
        Wrap_ClearSetValueInvoke(f7c, 1);
    } else {
        void* t = f54;
        if (id == t) {
            *h = 1;
            if (!g_11b6404) return 0;
            Wrap_ResetSetValueInvoke((int)f58, 0);
            Xui_PlaySoundAccept();
            Wrap_CleanupIfFlagErrCode2();
        } else if (id == f58) {
            Xui_PlaySoundAccept();
            int idx = Wrap_ReadOutPairViaHandle((int)f58, 0);
            if (idx < 0) return 0;
            if (g_11b6848[idx].used != 0) {
                if (g_11c30e4 == 1) {
                    Peer* p = g_11019dc->list.Find(&g_11c30e8[idx]);
                    if (p) {
                        TrunkPortAddress tpa;
                        if (g_153cc80.Lock(p->key)) {
                            bool ok = g_153cc80.Copy(p->ff4, p->f1f0, &tpa);
                            g_153cc80.Unlock(p->key);
                            if (ok) {
                                NetLock lock;
                                NetworkTrunkPortAddress na = MakeNa(p->na, tpa);
                                if (g_19401c8 == 7 && g_1940160.Count() > 1) {
                                    g_1940160.BeginJoin(1, p->key, na, 0);
                                } else {
                                    Game* g = g_1279fd8;
                                    DyconetConnectionIdentifier cid;
                                    cid.NewId();
                                    ((Party*)(void*)&g_1940160)->Join(g->f1c, 1, 1, &g_1101d1c, Tag(1), na, p->key, 1, cid);
                                }
                            }
                        }
                    }
                } else {
                    Net_ReportBadMode(&g_11c30e4, &g_11c30e8[idx]);
                }
            }
        }
        if (*h == 0) return f4285b0(id, a, h);
        return 0;
    }
    *h = 1;
    return 0;
}
