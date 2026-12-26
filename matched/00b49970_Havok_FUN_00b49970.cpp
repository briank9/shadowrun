// STATUS: MATCH
// DOES: [Reflection] Constructor of a named object: name, object, class and the name of the class.
// NAME: hkNamedVariant_ctor_00b49970
// Havok: ctor-like thiscall (ret 0xc): stores a (p0), b (p2), c (p3), then p1 = c->Sub() or 0 when c is null.
// The null path keeps the zero in a register (void* r; if (c) r = ...; else r = 0; p1 = r;) which is what the original does.

struct Obj3 { void* Sub(); };
struct Blk {
    void* p0;
    void* p1;
    int p2;
    Obj3* p3;
    Blk* Init(void* a, int b, Obj3* c);
};

// FUNCTION: 00b49970
Blk* Blk::Init(void* a, int b, Obj3* c)
{
    p0 = a;
    p2 = b;
    p3 = c;
    void* r;
    if (c) r = c->Sub();
    else r = 0;
    p1 = r;
    return this;
}
