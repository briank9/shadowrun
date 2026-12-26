// STATUS: MATCH
// DOES: [AI] Keeps the order of the artifact carrier up to date with the area of the map where he is.
// NAME: sr::teame_ctfAttack::UpdateCarrierOrder
// NOTE: `if ((int)t > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();` emits no code; the extra use of t gives it ebx.
#define V1(n) virtual void n();
#define V4(n) V1(n##0) V1(n##1) V1(n##2) V1(n##3)
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)
#define V64(n) V16(n##0) V16(n##1) V16(n##2) V16(n##3)

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct Info { char pad[0x24]; int key; };
struct Finder { int Find(int* key, float f, int z); };
struct Mgr {
    V64(m)
    virtual Finder* GetFinder();   // 0x100
};
struct Actor {
    V16(a) V16(b) V16(c) V4(d) V1(e0) V1(e1) V1(e2)       // 55 slots -> 0xdc
    virtual bool IsDead();                                 // 0xdc
    V16(f) V4(g) V4(h) V1(i0) V1(i1) V1(i2) V1(i3) V1(i4)    // 56..84
    virtual int GetLevel();                                // 0x154
    V16(j) V4(k) V4(l) V1(o0) V1(o1) V1(o2) V1(o3) V1(o4)    // 86..114
    virtual Info* GetInfo();                               // 0x1cc
    void Refresh_00770cf0();
    void Clear(int);
    void Set(int);
};
struct Table { bool Check(int kind, int v); };
struct Sub40 { int d; void Update(); };
struct Hnd { unsigned h; Actor* Get(); };

extern Table* g_table;
extern Mgr* g_mgr;

struct Obj {
    char pad0[0x40];
    Sub40 sub40;
    char pad44[0x120 - 0x44];
    Hnd hnd;
    char pad124[2];
    char flag;
    char pad127;
    int target;
    Actor* Live() { Actor* a = hnd.Get(); if (a && !a->IsDead()) return a; return 0; }
    void UpdateCachedTarget();
};

// FUNCTION: 008519b0
void Obj::UpdateCachedTarget()
{
    Table* t = g_table;
    if (t) {
        Mgr* m = g_mgr;
        if (m) {
            if ((int)t > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();
            sub40.Update();
            Actor* a = Live();
            if (!a) {
                target = 0;
                return;
            }
            if (t->Check(3, a->GetLevel())) {
                if (flag) {
                    a->Refresh_00770cf0();
                    return;
                }
                Finder* f = m->GetFinder();
                int* k = &a->GetInfo()->key;
                int r = f->Find(k, 0.0f, 0);
                if (!r) {
                    k = &a->GetInfo()->key;
                    r = f->Find(k, 1.0f, 0);
                }
                if (r != target) {
                    target = r;
                    if (!r) a->Clear(3);
                    else a->Set(r);
                }
            }
        }
    }
}
