// STATUS: MATCH
// DOES: [Weapons] Probably: Sets in which views the projectile can be seen, depending on whether a character holds it.
// NAME: sr::Projectile::InitViewMode
struct Tree {
    bool IsAncestorOf(void* other);
};
struct Obj {
    char pad_0[8];
    Tree* tree;
    void SetSlotFlagOrValue(int a, int b);
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
extern void* g_01279334;

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
    volatile HandleEntry* q = p;
    Obj* o = q->obj; unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o;
    unsigned hh = h;
    e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}

struct Resolver {
    void* ResolvePtr();
};

namespace sr {
struct VTV {
    virtual void v00();
    void vf1D();
};
struct Projectile : VTV {
    char pad_4[0x60 - 4];
    unsigned handle;
    char pad_64[0x44c - 0x64];
    Resolver res;
    void vf1D();
};

// FUNCTION: 008d07a0
void Projectile::vf1D()
{
    VTV::vf1D();
    Obj* o = Resolve(&g_HandleTable[handle & 0xffff], handle);
    if (o != 0 && o->tree->IsAncestorOf(g_01279334)) {
        if (res.ResolvePtr() != 0)
            o->SetSlotFlagOrValue(0xffff, -1);
        else
            o->SetSlotFlagOrValue(0, -1);
    }
}
}
