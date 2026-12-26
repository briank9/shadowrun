// STATUS: MATCH (gen_clusters: H50)
// DOES: [Physics] Calls virtual function 08 of the object at +0x04 of the first argument with the third argument.
// NAME: Havok_CallVirtual_08_00a96640
// cdecl callback: p->m->v8(a3) (thiscall virtual, slot 8; the other arguments are unused).
struct I { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(int a); };
struct P { int f0; I* m; };

// FUNCTION: 00a96640
void F_00a96640(P* p, int a2, int a3) { p->m->v8(a3); }
