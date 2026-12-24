// STATUS: MATCH
// DOES: [Animation] Finds one animation state of the weapon, gets it ready and connects it with the aim values.
// NAME: sr::WeaponAnimStateEngine::PrepareState
// NOTE: Tn(x) (x ? x : x) and USE(x) (a barrier in both arms) emit no code; they only change register choices.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
#define USE(x) if ((int)(x) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();
template<class T> inline T Tn(T x) { return x ? x : x; }
#define V4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
struct Tree { bool IsAncestorOf(void* other); };
struct Node {
    char pad0[4];
    Tree* tree;
};
struct Target {
    V4(s00) V4(s04) V4(s08) V4(s0c) V4(s10) V4(s14) V4(s18) V4(s1c)
    virtual void s20(); virtual void s21();
    virtual void Notify(void* a, void* b, int c);   // 0x88
    Tree* tree;
};
struct Item { char pad0[8]; Target* target; };
struct Group {
    void* vt;
    Tree* tree;
    Item* items[9];
    int count;
};
struct Obj {
    V4(s00) V4(s04) V4(s08)
    virtual void s0c(); virtual void s0d(); virtual void s0e();
    virtual void Activate();   // 0x3c
    bool IsActive();
    char pad4[0x20];
    Target* group;   // 0x24
};
struct Param { char pad0[0x43c]; int a; int b; };
extern void* g_root15;
extern void* g_root8;
inline bool InTree(Target* t, void* r) { return t->tree->IsAncestorOf(r); }
struct Mgr {
    V4(s00) V4(s04) V4(s08) V4(s0c) V4(s10)
    virtual void s14(); virtual void s15(); virtual void s16();
    virtual void Send(int id, int* a, int* b, int c, int d, int e);   // 0x5c
    Obj* Find(int id);
    Obj* LookupAndNotify(Param* p, int id);
    char pad4[0xe4];
    int m_e8;
};
// FUNCTION: 008c1840
Obj* Mgr::LookupAndNotify(Param* p, int id)
{
    Obj* o = Find(Tn(id));
    if (!o)
        return 0;
    if (!o->IsActive())
        o->Activate();
    if ((id == 15 || id == 16) && InTree(o->group, g_root15)) {
        Target* g = Tn(o->group); Group* gr = (Group*)g; 
        g->Notify(&m_e8, 0, 0);
        for (int i = 0; i < gr->count; i++) {
            Target* t = gr->items[i]->target; USE(t) 
            if (InTree(t, g_root8))
                t->Notify(&p->a, &p->b, 0);
        }
    } else {
        Send(id, &p->a, &p->b, 0, 0, 0);
    }
    return o;
}
