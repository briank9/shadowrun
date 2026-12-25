// STATUS: MATCH
// DOES: [Network] Returns whether a user is one of the up to four users of this machine.
struct Key { unsigned a; unsigned b; };
struct Ent { char pad[0x50]; unsigned a; unsigned b; };
struct Obj { char pad[0x48]; Key k; };
extern Ent* g_tab[4];
// FUNCTION: 0074bf80
bool Table_Contains(Obj* o) {
  bool r = false;
  for (int p = (int)g_tab; p < (int)g_tab + 16; p += 4) {
    Ent* e = *(Ent**)p;
    if (e) {
      Key* k = o ? &o->k : 0;
      if (e->a == k->a && e->b == k->b) { r = true; break; }
    }
  }
  return r;
}
