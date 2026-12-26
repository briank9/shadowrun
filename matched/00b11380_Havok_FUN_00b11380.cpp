// STATUS: MATCH (gen_clusters: I43)
// DOES: [Physics] Copies 16 bytes from the argument to +0x00 of the object.
// NAME: Havok_Obj_Copy_00b11380
// member-by-member assignment `void Set(const X& o) { ... }` (dword copies through edx, the last through eax).
struct X {
    int f_0;  // +0x0
    int f_4;  // +0x4
    int f_8;  // +0x8
    int f_c;  // +0xc
    void Set(const X& o);
};

// FUNCTION: 00b11380
void X::Set(const X& o) { f_0 = o.f_0; f_4 = o.f_4; f_8 = o.f_8; f_c = o.f_c; }
