// STATUS: MATCH
// DOES: [Map] Moves an object from the sector it was in to the one it stands in now.
// NAME: Adept::Cell::UpdateObjectSector
namespace Adept {
struct SectorMap;
struct Sector {
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3();
    virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7();
    virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11();
    virtual void f12(); virtual void f13();
    virtual void add(int);
    virtual void remove(int);
};
struct Handle { int get(); };
struct Object {
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3();
    virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7();
    virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11();
    virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15();
    virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19();
    virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23();
    virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27();
    virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31();
    virtual void f32(); virtual void f33(); virtual void f34(); virtual void f35();
    virtual void f36(); virtual void f37();
    virtual Sector* current();
    virtual void unused();
    virtual Sector* lookup(SectorMap*);
    char pad0[0x24];
    unsigned low : 6;

    int state : 2;
    unsigned high : 24;
    char pad1[0x34];
    Handle handle;
};
struct SectorMap { void vf2F(Object*); };

// FUNCTION: 004f7580
void SectorMap::vf2F(Object* obj) {
    Sector* next = obj->lookup(this);
    Sector* old = obj->current();
    if (next != old) {
        int id = obj->handle.get();
        if (old)
            old->remove(id);
        next->add(id);
    }
    if (obj->state == -2)
        obj->state = 0;
}
}
