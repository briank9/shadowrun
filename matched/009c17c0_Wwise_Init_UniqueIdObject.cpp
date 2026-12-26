// STATUS: MATCH (novtable base ctor)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Constructor of an object with an id and one reference; without an id it gets a new unique one.
// NAME: Wwise::IndexItem_ctor
struct IdGen {
    unsigned int Next();
};
extern IdGen* g_idGen;
struct __declspec(novtable) Base {
    int f4;
    Base() : f4(1) {}
    virtual void vf0();
};
struct Obj : Base {
    int f8;
    unsigned int id;
    Obj(unsigned int i);
};
// FUNCTION: 009c17c0
Obj::Obj(unsigned int i) {
    if (i == 0) {
        i = g_idGen->Next() | 0x40000000;
    }
    id = i;
}
