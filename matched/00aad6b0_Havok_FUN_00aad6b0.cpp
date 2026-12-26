// STATUS: MATCH (gen_clusters: I43)
// DOES: [Physics] Copies the six fields of a collision input.
// NAME: hkCollisionInput_AssignB_00aad6b0
// member-by-member assignment `void Set(const X& o) { ... }` (dword copies through edx, the last through eax).
struct X {
    int f_0;  // +0x0
    int f_4;  // +0x4
    int f_8;  // +0x8
    int f_c;  // +0xc
    int f_10;  // +0x10
    char pad_14[0x24];
    int f_38;  // +0x38
    void Set(const X& o);
};

// FUNCTION: 00aad6b0
void X::Set(const X& o) { f_0 = o.f_0; f_4 = o.f_4; f_8 = o.f_8; f_c = o.f_c; f_10 = o.f_10; f_38 = o.f_38; }
