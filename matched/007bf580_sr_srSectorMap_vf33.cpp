// STATUS: 99.9% one instruction: test eax,eax where the original has test ebp,ebp at the end of the second loop
// DOES: [Map] Draws or builds the sector and all its nodes for the given context, honouring the debug selection of a single node.
// NOTE: the _WriteBarrier() calls emit no instruction; they swap the registers of entry and node in the second loop.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
#include <iso646.h>
struct _CRITICAL_SECTION { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(_CRITICAL_SECTION*);

struct ScopedLock {
    _CRITICAL_SECTION* cs;
    ScopedLock(_CRITICAL_SECTION* c) { cs = c; EnterCriticalSection(c); }
    ~ScopedLock() { LeaveCriticalSection(cs); }
};

struct P;
struct Pos { int a; int b; Pos() {} Pos(int x, int y) : a(x), b(y) {} };
struct R {
    char pad_0[0x20];
    int f20;
    void InitOnce(P* p); // 0x554150
};
struct Node {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
    virtual R* Make(P* p, R* r, int f); // +0x70
    virtual void Apply(P* p, R* r, int f); // +0x74
};
struct P {
    char pad_0[0x2c1];
    char busy; // +0x2c1
    char pad_2c2[2];
    int f2c4; // +0x2c4
    int f2c8; // +0x2c8
    int f2cc; // +0x2cc
    int f2d0; // +0x2d0
    int pad_2d4;
    Pos pos; // +0x2d8
    void Release(Node* n, R* r); // 0x555780
    __forceinline void SetSel(int i, Pos q) { f2d0 = i; pos = q; }
};

struct Entry { char pad_0[0x28]; Pos pos; int f30; };
struct Mgr {
    void Dispatch(P* p, int id); // 0x700010
    void SetMode(P* p); // 0x6fffa0
};
extern Mgr* g_1942c1c;
extern char g_1102258;
extern char g_1102254;
extern char g_1102255;
extern int g_1102500;
extern int g_10f1bc8;
extern char g_1278c78;
extern int g_1957944;
extern int g_1957948;
extern int g_195794c;
extern int g_1957950;

struct L { int d[3]; };
struct IdIter {
    L* list;
    void* it;
    IdIter(L* l) : list(l), it(0) {}
    void First(); // 0x4f78a0
    void Next(); // 0x4f7b00
    Node* AdvanceValid(); // 0x4f7bb0
};
struct Cache { int d[4]; };
struct CacheIter {
    Cache* cache;
    int pos;
    CacheIter(Cache* c) : cache(c), pos(0) {}
    void Reset(); // 0x480c70
    void* Next(); // 0x480de0
    void Release(); // 0x480d20
};

extern "C" void _WriteBarrier();
#pragma intrinsic(_WriteBarrier)
namespace Adept {
struct SectorMap {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
    virtual R* Make(P* p, int a, int f); // +0x70
    char pad_4[0xdc];
    L list; // +0xe0
    char pad_ec[4];
    _CRITICAL_SECTION cs; // +0xf0
    char pad_108[0x88];
    Cache cacheA; // +0x190
    Cache cacheB; // +0x1a0
    char pad_1b0[0x4c];
    int f1fc; // +0x1fc
    void vf32(int a); // 0x4cdd90
};
}

namespace sr {
struct srSectorMap : Adept::SectorMap {
    void vf33(P* p, int a);
};

// FUNCTION: 007bf580
void srSectorMap::vf33(P* p, int a)
{
    Adept::SectorMap::vf32(a);
    Mgr* mgr = g_1942c1c;
    if (g_1102258) {
        p->f2cc = -2;
        p->f2c4 = -1;
        p->f2c8 = -1;
    }
    R* r = Make(p, a, 1);
    if (r == 0) return;
    int c = f1fc;
    r->f20 = c > 0 ? -1 : 0;
    r->InitOnce(p);
    if (g_1102254) {
        if (g_1102258) p->busy = 1;
        {
            ScopedLock lock(&cs);
            IdIter it(&list);
            it.First();
            Node* n;
            while ((n = it.AdvanceValid()) != 0) {
                it.Next();
                R* q = n->Make(p, r, 1);
                if (q) {
                    q->InitOnce(p);
                    p->Release(n, q);
                    g_1957944++;
                } else {
                    g_1957948++;
                }
            }
        }
        if (g_1102258) p->busy = 0;
    }
    if (g_1102255) {

        int idx = 0; CacheIter ia(&cacheA); ia.Reset();
        CacheIter ib(&cacheB);
        ib.Reset();
        Node* n = (Node*)ib.Next(); while (n) {
            ib.Release();
            Entry* e = (Entry*)ia.Next();
            ia.Release();
            if (g_1102500 == -1 or g_1102500 == idx) {
                if (g_1102258) {
                    mgr->Dispatch(p, e->f30); p->f2c4 = e->f30; p->f2c8 = -1; p->SetSel(idx, e->pos);
                }
                if (g_10f1bc8 == -1 or g_1278c78 or e->f30 == g_10f1bc8) {
                    R* q = n->Make(p, r, 1); if (q) {
                        q->InitOnce(p);
                        if (g_10f1bc8 == -1) {
                            p->Release(n, q);
                            g_195794c++;
                        } else {
                            n->Apply(p, q, 0);
                            g_195794c++;
                        }
                    } else {
                        g_1957950++;
                    }
                }
            }
            idx++;
        Node* m = (Node*)ib.Next(); _WriteBarrier(); n = m; _WriteBarrier(); }

        if (g_1102258)
            { p->f2d0 = -1; p->pos.a = 0; p->pos.b = 0; }
        mgr->SetMode(p);
    }
    if (g_1102258) {
        p->f2cc = -1;
        p->f2c4 = -1;
        p->f2c8 = -1;
    }
}
}
