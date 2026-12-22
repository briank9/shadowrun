// STATUS: MATCH - old hacks removed, natural source form
struct Pair { int a, b, c, d; bool Is(int x, int y) const { return a == x && b == y; } bool operator==(const Pair& o) const { return a == o.a && b == o.b; } };
struct Vec { Pair* data; int count; };
void Vec_Remove(Vec* v, int idx);
// FUNCTION: 00740f40
void Vector_RemoveMatchingPairs(Vec* v, int a, int b) {
  for (int i = 0; i < v->count; ) { Pair* d = v->data; if (*(volatile int*)&d[i].a == a && *(volatile int*)&d[i].b == b) Vec_Remove(v, i); else i++; }
}
