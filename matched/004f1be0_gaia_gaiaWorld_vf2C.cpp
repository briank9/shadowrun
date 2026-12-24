// STATUS: MATCH
// DOES: [Map] Passes a value on to the world and all its objects.
// NAME: gaia::gaiaWorld::PassToObjects
struct Entry {
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3();
    virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7();
    virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11();
    virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15();
    virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19();
    virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23();
    virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27();
    virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31();
    virtual void f32(); virtual void f33(); virtual void f34(); virtual void f35();
    virtual void f36(); virtual void f37(); virtual void f38(); virtual void f39();
    virtual void f40(); virtual void f41(); virtual void f42(); virtual void f43();
    virtual void vf2C(int);
};
struct List { bool empty(); char data[0x30]; };
struct __declspec(align(8)) Iterator {
    List* list;
    int index;
    Iterator(List* p) : list(p), index(0) { init(); }
    void init();
    Entry* current();
    void advance();
};
struct World {
    char pad[0x48];
    List entries;
    int state;
    void vf2C(int);
};
struct gaiaWorld : World { void vf2C(int); };

// FUNCTION: 004f1be0
void gaiaWorld::vf2C(int value)
{
    World::vf2C(value);
    if (state != 1 && !entries.empty()) {
        Iterator it(&entries);
        while (Entry* entry = it.current()) {
            it.advance();
            entry->vf2C(value);
        }
    }
}
