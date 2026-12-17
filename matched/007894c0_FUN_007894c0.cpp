// STATUS: MATCH (gen_clusters: G50)
// 8-byte member set from a const ref, field by field (a plain struct copy would be movq).
struct P { int a, b; };
struct X {
    char pad_0[0x18];
    P m;                                               // +0x18
    void Set(const P& p);
};

// FUNCTION: 007894c0
void X::Set(const P& p) { m.a = p.a; m.b = p.b; }
