// STATUS: MATCH
// DOES: [Network] Copies 8 bytes from the object (offset 0x30) to the given record.
// thiscall: copies two dwords (this+0x30, this+0x34) into the out struct; ret 4. Out pointer join (out ? out : out) sets the register order.
struct Pair69 { int a; int b; };
struct Obj69 {
    int pad0[0xc];
    int f30;                                           // +0x30
    int f34;                                           // +0x34
    void Get(Pair69* out);
};
// FUNCTION: 00669110
void Obj69::Get(Pair69* out) { int a = f30; Pair69* o = out ? out : out; int b = f34; o->a = a; o->b = b; }
