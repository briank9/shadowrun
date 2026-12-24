// STATUS: MATCH
// DOES: [Magic] Gives a magic to a character and moves its screen effect along.
// NAME: sr::Magic::BindCharacter
#define V4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();

struct Id { int lo, hi; };
inline bool operator!=(const Id& a, const Id& b) { return a.lo != b.lo || a.hi != b.hi; }
extern Id g_noId;                          // 0x1277b08

struct Item { int pad_0; unsigned id; };   // id at +4

struct Pool {
    V4(a0) V4(a1) V4(a2) V4(a3) V4(a4) V4(a5) V4(a6) V4(a7)   // 0x00-0x7c
    virtual bool IsActive();               // 0x80
    void ReleaseNode(Item* t);             // 0x7c5910
    void Attach(Item* t);                  // 0x7c9540
};
struct PoolRef { unsigned h; Pool* Get(); };   // 0x71eac0

struct Target {
    V4(a0) V4(a1) V4(a2) V4(a3)            // 0x00-0x3c
    virtual void s40(); virtual void s44(); virtual void s48();
    virtual bool Usable();                 // 0x4c
    virtual void s50(); virtual void s54(); virtual void s58(); virtual void s5c();
    V4(a6) V4(a7)                          // 0x60-0x7c
    virtual bool IsActive();               // 0x80
};

struct Obj {
    int pad_0;
    unsigned id;                           // +4
    char pad_8[0xf90 - 8];
    PoolRef pools;                         // +0xf90
};

struct OwnerObj { char pad_0[0xf0]; Id id; };

struct Factory { Item* Create(const Id& id, Target* t); };   // 0x6f9c40
extern Factory* g_factory;                 // 0x1942c18

struct ItemRef {
    unsigned h;
    ItemRef& Assign(Item* p);              // 0x78c140
};

struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

template<class T> __forceinline T* ResolveMid(const unsigned& h) {
    volatile HandleEntry* q = &g_HandleTable[h & 0xffff];
    void* o = q->obj; unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o; unsigned hh = h; e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return (T*)e.obj;
    return 0;
}
template<class T> __forceinline T* ResolvePre(const unsigned& h) {
    volatile HandleEntry* q = &g_HandleTable[h & 0xffff];
    void* o = q->obj; unsigned t = q->tag;
    unsigned hh = h;
    volatile HandleEntry e;
    e.obj = o; e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return (T*)e.obj;
    return 0;
}

struct Magic {
    char pad_0[0x1c];
    unsigned hOwner;                       // +0x1c
    char pad_20[0x18];
    unsigned hObj;                         // +0x38
    char pad_3c[0x74];
    ItemRef item;                          // +0xb0
    void ChangeLinkedTarget(Obj* o);
};

// FUNCTION: 0087cb20
void Magic::ChangeLinkedTarget(Obj* o)
{
    Item* t = ResolveMid<Item>(item.h);
    Obj* cur = ResolveMid<Obj>(hObj);
    if (cur && t) {
        Pool* p = cur->pools.Get();
        if (p && p->IsActive())
            p->ReleaseNode(t);
    }
    if (o)
        hObj = o->id;
    else
        hObj = 0;
    OwnerObj* ow = ResolvePre<OwnerObj>(hOwner);
    Target* tg = ResolveMid<Target>(o->pools.h);
    if (tg && tg->IsActive() && tg->Usable() && ow->id != g_noId) {
        if (!t) {
            t = g_factory->Create(ow->id, tg);
            item.Assign(t);
            if (!t) return;
        }
        Pool* p = o->pools.Get();
        if (p && p->IsActive())
            p->Attach(t);
    }
}
