// STATUS: MATCH
// DOES: [Loading] Loads a group of placed objects and adds every part to the group.
// NAME: Elemental::Group::Load
struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4(); virtual void v5();
    virtual void Read(void*, int);
};
struct Header { char pad[12]; int version; };
struct Finder { int pad; int Lookup(unsigned*, void*); };
extern void* g_table;
extern void* g_class;
extern void* Serial_CreateObjectFromClass(Stream*, Header*, int, void*);
namespace Elemental {
struct Base {
    virtual void vf00() = 0;
    virtual void vf01() = 0;
    virtual void vf02() = 0;
    virtual void vf03() = 0;
    virtual void vf04() = 0;
    virtual void vf05() = 0;
    virtual void vf06() = 0;
    virtual void vf07() = 0;
    virtual void vf08() = 0;
    virtual void vf09() = 0;
    virtual void vf0A() = 0;
    virtual void vf0B() = 0;
    virtual void vf0C() = 0;
    virtual void vf0D() = 0;
    virtual void Add(void*);
    void Load(Stream*, int, Header*);
};
struct Group : Base {
    void vf01(Stream*, unsigned*, Header*);
};

// FUNCTION: 00570620
void Group::vf01(Stream* s, unsigned* id, Header* h) {
    Finder f;
    Base::Load(s, f.Lookup(id, g_table), h);
    if (h->version > 0) return;
    unsigned count;
    s->Read(&count, 4);
    while (count) {
        --count;
        void* obj = Serial_CreateObjectFromClass(s, h, 4, g_class);
        if (h->version > 0) return;
        Add(obj);
    }
}
}
