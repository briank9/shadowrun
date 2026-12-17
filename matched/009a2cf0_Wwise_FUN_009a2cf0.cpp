// STATUS: MATCH
struct Ent { Ent* next; int k1; int k2; };
struct Tbl { int pad; Ent* slot[1]; void* Find(int k1, int k2, int idx); };
// FUNCTION: 009a2cf0
void* Tbl::Find(int k1, int k2, int idx) {
  Ent* e = ((Ent**)((char*)this + 4))[idx];
  if (e) {
    for (;;) {
      if (e->k1 == k1 && e->k2 == k2) return (char*)e + 0xc;
      e = e->next;
      if (!e) break;
    }
  }
  return 0;
}
