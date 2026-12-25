// STATUS: MATCH
// DOES: [Containers] Removes one entry of a queue and returns the place behind it.
struct Pair8 { int a; int b; Pair8(int x, int y) : a(x), b(y) {} Pair8(const Pair8& o) : a(o.a), b(o.b) {} Pair8 Next() const { return Pair8(a, b + 1); } };
struct Ret2 { int v; Ret2(const Ret2&); };
struct Obj { Ret2 Callee3(Pair8 p, Pair8 q); Ret2 Fn(int a2, int a3); };
// FUNCTION: 00493220
Ret2 Obj::Fn(int a2, int a3) {
    Pair8 p(a2, a3); return Callee3(p, p.Next());
}
