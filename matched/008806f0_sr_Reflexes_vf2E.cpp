// STATUS: MATCH
// DOES: [Tech] Shows the screen effect of a tech to its player.
// NAME: sr::Tech::ShowScreenEffect
#define V4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();

struct Id { int lo, hi; };
inline bool operator!=(const Id& a, const Id& b) { return a.lo != b.lo || a.hi != b.hi; }
extern Id g_noId;                          // 0x1277b08

struct Target {
    V4(a0) V4(a1) V4(a2) V4(a3) V4(a4) V4(a5) V4(a6) V4(a7)   // 0x00-0x7c
    virtual bool Ready();                  // 0x80
};

struct Entry {
    V4(a0) V4(a1) V4(a2) V4(a3) V4(a4) V4(a5) V4(a6) V4(a7)   // 0x00-0x7c
    virtual bool Ready();                  // 0x80
    void Attach(struct Item* it);          // 0x7c9540
};

struct Item {
    V4(a0) V4(a1) V4(a2)                   // 0x00-0x2c
    virtual void s30(); virtual void s34();
    virtual void SetBusy(int b);           // 0x38
    unsigned id;                           // +4
    int f8;
    char fc;                               // +0xc
};

struct Factory { Item* Create(const Id& id, Target* t); };   // 0x6f9c40
extern Factory* g_factory;                 // 0x1942c18

struct ItemHandle { unsigned h; Item* Lookup(); };            // 0x78c160

struct Table { unsigned h; Entry* GetEntryIfValidB(); };     // 0x71eac0

struct Owner { char pad_0[0xa0]; Id id; };
struct Holder { char pad_0[0xf90]; Table table; };

struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

template<class T> __forceinline T* Resolve(const unsigned& h) {
    volatile HandleEntry* q = &g_HandleTable[h & 0xffff];
    void* o = q->obj; unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o; unsigned hh = h; e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return (T*)e.obj;
    return 0;
}

struct HE2 { void* obj; volatile unsigned tag; };
template<class T> __forceinline T* Resolve2(const unsigned& h) {
    volatile HandleEntry* q = &g_HandleTable[h & 0xffff];
    void* o = q->obj; unsigned t = q->tag;
    HE2 e;
    *(void* volatile*)&e.obj = o; unsigned hh = h; e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return (T*)e.obj;
    return 0;
}

namespace sr {
struct Reflexes {
    void* vt;
    char pad_4[0x1c - 4];
    unsigned hOwner;                       // +0x1c
    char pad_20[0x28 - 0x20];
    unsigned hHolder;                      // +0x28
    char pad_2c[0x44 - 0x2c];
    ItemHandle item;                       // +0x44
    void vf2E();
};
}

// FUNCTION: 008806f0
void sr::Reflexes::vf2E()
{
    Owner* ow = Resolve<Owner>(hOwner);
    Holder* hd = Resolve<Holder>(hHolder);
    Table& tb = hd->table;
    Target* t = Resolve2<Target>(tb.h);
    if (t && t->Ready() && ow->id != g_noId) {
        Item* it = item.Lookup();
        if (!it) {
            it = g_factory->Create(ow->id, t);
            if (it)
                item.h = it->id;
            else
                item.h = 0;
            it->SetBusy(0);
        }
        if (!it->fc) {
            Entry* e = tb.GetEntryIfValidB();
            if (e && e->Ready())
                e->Attach(it);
        }
        it->SetBusy(1);
    }
}
