// STATUS: MATCH
// DOES: [AI] Stores the given values at offsets 4, 0xc and 8 of the object, sets the vtable of the object, copies 28 bytes from the fourth argument to the object (offset 0x10) and returns the object.
struct B24 { __int64 a, b, c; };
struct Src4 { B24 body; int e24; };
struct Obj3 {
    void* vt;
    int a4, a8, ac;
    B24 body;
    int e28;
    Obj3* Init(int x1, int x2, int x3, const Src4* s);
};
extern "C" char Obj3_vftable[];
// FUNCTION: 005bea10
Obj3* Obj3::Init(int x1, int x2, int x3, const Src4* s) {
    a4 = x1;
    a8 = x2;
    ac = x3;
    vt = Obj3_vftable;
    body = s->body;
    e28 = s->e24;
    return this;
}
