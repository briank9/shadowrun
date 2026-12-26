// STATUS: MATCH (gen_clusters: G50)
// DOES: [Audio] Copies 8 bytes from the argument to +0x08 of the object.
// NAME: Wwise_Obj_Copy_009daa60
// 8-byte member set from a const ref, field by field (a plain struct copy would be movq).
struct P { int a, b; };
struct X {
    char pad_0[0x8];
    P m;                                               // +0x8
    void Set(const P& p);
};

// FUNCTION: 009daa60
void X::Set(const P& p) { m.a = p.a; m.b = p.b; }
