// STATUS: MATCH (gen_clusters: H50)
// DOES: [Physics] Calls virtual function 0A of the object at +0x04 of the first argument with the third argument.
// NAME: Havok_CallVirtual_0A
// cdecl callback: p->m->v10(a3) (thiscall virtual, slot 10; the other arguments are unused).
struct I { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(int a); };
struct P { int f0; I* m; };

// FUNCTION: 00a96690
void F_00a96690(P* p, int a2, int a3) { p->m->v10(a3); }
