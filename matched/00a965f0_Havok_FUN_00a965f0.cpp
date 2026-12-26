// STATUS: MATCH (gen_clusters: H50)
// DOES: [Physics] Calls virtual function 06 of the object at +0x04 of the first argument with the fourth argument.
// NAME: Havok_CallVirtual_06
// cdecl callback: p->m->v6(a4) (thiscall virtual, slot 6; the other arguments are unused).
struct I { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(int a); };
struct P { int f0; I* m; };

// FUNCTION: 00a965f0
void F_00a965f0(P* p, int a2, int a3, int a4) { p->m->v6(a4); }
