// STATUS: MATCH
// DOES: [HUD] Finds the float that belongs to a pair of numbers in a list; returns 3.0 if there is none.
struct Key { int a; int b; };
struct Ent { int a; int b; float v; int pad; };
struct Tbl {
  char pad_0[0xc4];
  Ent* begin;
  Ent* end;
  float Find(const Key* k);
};
// FUNCTION: 007c76b0
float Tbl::Find(const Key* k) {
  volatile Ent* e = begin;
  Ent* en = end;
  if (e != en) {
    int ka = k->a, kb = k->b;
    do {
      if (e->a == ka && e->b == kb) return e->v;
      e++;
    } while (e != en);
  }
  return 3.0f;
}