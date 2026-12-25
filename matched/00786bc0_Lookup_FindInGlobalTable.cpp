// STATUS: MATCH
// DOES: [Network] Finds the user of this machine with a given identifier; returns null if there is none.
struct Id { int a; int b; };
struct B { char pad[0x48]; Id id; };
struct Obj { char pad[0x50]; Id id; };
extern Obj* g_tab[4];
__forceinline const Id* IdOf(const B* p) { return p ? &p->id : 0; }
__forceinline bool Eq(const Id* x, const Id* y) { return x->a == y->a && x->b == y->b; }
// FUNCTION: 00786bc0
Obj* Lookup_FindInGlobalTable(B* p) {
  int r = 0;
  int e = (int)g_tab;
  do {
    Obj* o = *(Obj**)e;
    if (o && Eq(&o->id, IdOf(p))) { r = (int)o; break; }
    e += 4;
  } while (e < (int)(g_tab + 4));
  return (Obj*)r;
}

