// FUNCTION: 0x0060ec10
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHsc /GS /MT
// STATUS: MATCH
// DOES: [Physics] Destroys the physics world of the game.
// NAME: Havok::World::~World

struct RefObj {
    virtual void dtor(int del);
    short m_memSizeAndFlags;
    short m_refCount;
    __forceinline void removeReference() {
        if (m_memSizeAndFlags != 0) {
            if (--m_refCount == 0)
                dtor(1);
        }
    }
};

struct HandleTarget {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void vf1c();
};

struct HandleEntry {
    HandleTarget* obj;
    unsigned tag;
};
extern HandleEntry g_handles[];

__forceinline HandleTarget* Resolve(HandleEntry* p, unsigned h) {
    volatile HandleEntry* q = p;
    HandleTarget* o = q->obj;
    unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o;
    unsigned hh = h;
    e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}

struct SubA8 { void Clear(); };
struct Sub130 { void Begin(); ~Sub130(); };
struct Sub158 { ~Sub158(); };
struct SubArr { ~SubArr(); };

struct WorldBase {
    virtual ~WorldBase();
};

struct World : public WorldBase {
    char pad04[0x94];
    unsigned m_h98;     // +0x98
    unsigned m_h9c;     // +0x9c
    char pada0[0x08];
    SubA8 m_a8;         // +0xa8
    char pada9[0x87];
    Sub130 m_130;       // +0x130
    char pad131[0x23];
    RefObj* m_154;      // +0x154
    Sub158 m_158;       // +0x158
    char pad159[0x03];
    RefObj* m_15c;      // +0x15c
    RefObj* m_160;      // +0x160
    SubArr m_164;       // +0x164
    char pad165[0x0f];
    SubArr m_174;       // +0x174
    char pad175[0x0f];
    SubArr m_184;       // +0x184

    virtual ~World();
};

World::~World() {
    m_a8.Clear();
    HandleTarget* t1 = Resolve(&g_handles[m_h9c & 0xffff], m_h9c);
    if (t1) t1->vf1c();
    HandleTarget* t2 = Resolve(&g_handles[m_h98 & 0xffff], m_h98);
    if (t2) t2->vf1c();
    m_130.Begin();
    if (m_15c) m_15c->removeReference();
    if (m_160) m_160->removeReference();
    if (m_154) m_154->removeReference();
    m_154 = 0;
}
