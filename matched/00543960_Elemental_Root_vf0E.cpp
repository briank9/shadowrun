// STATUS: MATCH
// DOES: [Objects] Attaches a child object: puts its handle into the first slot of the handle array that is empty or stale, and stores this object as the owner of the child.
// FUNCTION: 00543960
// FLAGS: /O2 /Gy
struct Item;
struct HandleEntry { Item* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline Item* Resolve(HandleEntry* p, const unsigned& h) {
    volatile HandleEntry* q = p;
    Item* o = q->obj; unsigned t = q->tag;
    unsigned hh = h;
    volatile HandleEntry e;
    e.obj = o; e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}
struct Handled { virtual void vf00(); unsigned h; };
struct Handle {
    unsigned h;
    __forceinline Item* Get() const { return Resolve(&g_HandleTable[h & 0xffff], h); }
    __forceinline Handle& operator=(const Handled* o) { if (o) h = o->h; else h = 0; return *this; }
};
struct Item : Handled { int pad8[2]; Handle owner; };
namespace Elemental {
struct Root : Handled {
    char pad_8[0xb8];
    Handle* slots;
    int count;
    void vf0E(Item* p);
};
void Root::vf0E(Item* p) {
    int i;
    for (i = 0; i < count; i++) {
        if (!slots[i].Get()) break;
    }
    slots[i] = p;
    p->owner = this;
}
}
