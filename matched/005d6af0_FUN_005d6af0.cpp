// STATUS: MATCH (gen_clusters: G50)
// DOES: [Core] Copies 8 bytes from the given record to the object (offset 0x160).
// 8-byte member set from a const ref, field by field (a plain struct copy would be movq).
struct P { int a, b; };
struct X {
    char pad_0[0x160];
    P m;                                               // +0x160
    void Set(const P& p);
};

// FUNCTION: 005d6af0
void X::Set(const P& p) { m.a = p.a; m.b = p.b; }
