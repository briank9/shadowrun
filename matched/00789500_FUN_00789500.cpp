// STATUS: MATCH (gen_clusters: G50)
// 8-byte member set from a const ref, field by field (a plain struct copy would be movq).
struct P { int a, b; };
struct X {
    char pad_0[0x28];
    P m;                                               // +0x28
    void Set(const P& p);
};

// FUNCTION: 00789500
void X::Set(const P& p) { m.a = p.a; m.b = p.b; }
