// STATUS: MATCH
// DOES: [Player] Finds the entry of a list that belongs to a given pair of numbers, as either of its two pairs; returns null if there is none.
struct Pair {
  char pad[0x10];
  int a0; int b0;
  int a1; int b1;
};
struct Owner {
  char pad[0x25c];
  Pair** begin;
  Pair** end;
  Pair* Find(int a, int b);
};

// FUNCTION: 007551b0
Pair* Owner::Find(int a, int b) {
  Pair** e2 = end;
  for (Pair** p = begin; p != e2; ++p) {
    Pair* e = *p;
    if (a == e->a0 && b == e->b0) return e;
    if (a == e->a1 && b == e->b1) return e;
  }
  return 0;
}
