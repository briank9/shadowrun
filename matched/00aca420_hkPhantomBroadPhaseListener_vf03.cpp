// STATUS: MATCH
// DOES: [Physics] Tells each phantom of a removed broad phase pair about the other object.
// FLAGS: /O2 /Gy /EHs-c-
struct Collidable;
struct Phantom {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void on(Collidable* o);
};
struct Handle { int id; char type; signed char ownerOffset; Collidable* getOwner() const { return (Collidable*)((char*)this + ownerOffset); } };
struct Collidable { char pad[0x10]; signed char ownerOffset; void* getOwner() const { return (char*)this + ownerOffset; } };
struct Pair { Handle* a; Handle* b; };
static __forceinline Phantom* GetPhantom(const Collidable* c) { return (Phantom*)c->getOwner(); }
struct hkPhantomBroadPhaseListener { virtual void vf03(Pair& p); };
// FUNCTION: 00aca420
void hkPhantomBroadPhaseListener::vf03(Pair& p) {
    if (p.a->type == 2) { Collidable* a = p.a->getOwner(); Collidable* b = p.b->getOwner(); Phantom* h = GetPhantom(a); h->on(b); } if (p.b->type == 2) { Collidable* b = p.b->getOwner(); Collidable* a = p.a->getOwner(); Phantom* h = GetPhantom(b); h->on(a); }
}
