// STATUS: MATCH
// DOES: [Animation] Gets the animation states of the weapon ready that depend on aiming.
// NAME: sr::WeaponAnimStateEngine::PrepareStates
#define V4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
struct Tree { bool IsAncestorOf(void* other); };
struct Sub {
    char pad0[0x24];
    unsigned cur;      // +0x24
    unsigned count;    // +0x28
    void SetCur(unsigned n) { if (count >= n) cur = n; }
};
struct Target {
    V4(s00) V4(s04) V4(s08) V4(s0c) V4(s10) V4(s14) V4(s18) V4(s1c)
    virtual void s20(); virtual void s21();
    virtual void Notify(void* a, void* b, int c);   // 0x88
    Tree* tree;
};
struct Blend : Target {
    // vptr 0, tree 4
    union {
        struct { void* a; void* b; } ab;   // +8, +0xc
        Sub sub;                           // +8
    };
    char pad34[0x54 - 0x34];
    float v54[3];
    float v60[3];
    float f6c;
    char pad70[8];
    float f78;
};
struct Ramp {
    char pad0[8];
    void* src;   // +8
    float c;     // +0xc
    float d;     // +0x10
    float e;     // +0x14
    float a;     // +0x18
    float b;     // +0x1c
    __forceinline void Set(float cv) { { float& q = a; q = 1.0f; } b = 1.0f; c = cv; d = 0.0f; e = 0.0f; }
};
Blend* Blend_Create();
Ramp* Ramp_Create();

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
    Target* Grp() { return group; }
};
struct Obj2 { void* vt; char pad4[0x20]; Target* grp; };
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
    __forceinline Obj* Lookup(Param* p, int id)
    {
        Obj* o = Find(id);
        if (!o)
            return 0;
        if (!o->IsActive())
            o->Activate();
        if ((id == 15 || id == 16) && InTree(o->group, g_root15)) {
            Target* g = o->group;
            g->Notify(&m_e8, 0, 0);
            Group* gr = (Group*)g;
            for (int i = 0; i < gr->count; i++) {
                Target* t = gr->items[i]->target;
                if (InTree(t, g_root8))
                    t->Notify(&p->a, &p->b, 0);
            }
        } else {
            Send(id, &p->a, &p->b, 0, 0, 0);
        }
        return o;
    }
    __forceinline void InitBlend(Blend*& slot, Obj* const& src, Obj* const& other)
    {
        if (slot)
            return;
        if (src && InTree(src->group, g_root15)) {
            slot = (Blend*)src->group;
            return;
        }
        slot = Blend_Create();
        slot->Notify(&m_e8, 0, 0);
        float* v = slot->v54; v[0] = 16.0f; v[1] = 0.0f; v[2] = 0.0f;
        v = slot->v60; v[0] = 2.0f; v[1] = 0.0f; v[2] = 0.0f;
        Ramp* r0 = Ramp_Create();
        r0->Set(1.0f);
        if (src)
            r0->src = src->group;
        else
            r0->src = m_b0->group;
        Ramp* r1 = Ramp_Create();
        r1->Set(0.0f);
        if (other)
            r1->src = other->group;
        else
            r1->src = m_b0->group;
        slot->f6c = 0.0f;
        slot->f78 = 1.0f;
        slot->sub.SetCur(2);
        slot->ab.a = r0;
        slot->ab.b = r1;
    }
    Target* Pick(Obj* o) { if (o) return o->group; return m_b0->group; }
    void InitSubObjectSlots(Param* p);
    char pad4[0x70];
    Obj* m_74;
    Obj* m_78;
    Obj* m_7c;
    Obj* m_80;
    Obj* m_84;
    Obj* m_88;
    Obj* m_8c;
    char pad90[0x10];
    Obj* m_a0;
    Obj* m_a4;
    Obj* m_a8;
    Obj* m_ac;
    Obj* m_b0;
    Obj* m_b4;
    Obj* m_b8;
    Obj* m_bc;
    Obj* m_c0;
    Obj* m_c4;
    Obj* m_c8;
    Obj* m_cc;
    Obj* m_d0;
    Obj* m_d4;
    Obj* m_d8;
    Obj* m_dc;
    char pade0[8];
    int m_e8;
    Blend* m_ec;
    Blend* m_f0;
};

#define SLOT(m, id) if (!m) m = Lookup(p, id);

// FUNCTION: 008c1940
void Mgr::InitSubObjectSlots(Param* p)
{
    SLOT(m_74, 0xf)
    if (!m_78) m_78 = LookupAndNotify(p, 0x10);
    SLOT(m_7c, 0x11)
    SLOT(m_80, 0x14)
    SLOT(m_84, 0x15)
    SLOT(m_88, 0x1b)
    SLOT(m_8c, 0x1c)
    SLOT(m_a0, 0x27)
    SLOT(m_a4, 0x2a)
    SLOT(m_a8, 0x2b)
    if (!m_ac) m_ac = Find(0x2e);
    SLOT(m_b0, 0x2f)
    SLOT(m_b4, 0x30)
    SLOT(m_b8, 0x31)
    SLOT(m_bc, 0x32)
    SLOT(m_c0, 0x33)
    SLOT(m_c4, 0x34)
    SLOT(m_c8, 0x35)
    SLOT(m_cc, 0x36)
    SLOT(m_d0, 0x37)
    SLOT(m_d4, 0x38)
    SLOT(m_d8, 0x39)
    SLOT(m_dc, 0x3a)
    InitBlend(m_ec, m_74, m_88);
    InitBlend(m_f0, m_78, m_8c);
}
