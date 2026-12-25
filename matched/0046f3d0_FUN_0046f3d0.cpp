// STATUS: MATCH
// DOES: [Containers] Creates an iterator on the first entry of a sorted tree.
struct Src { int pad; int* b; };
struct Obj {
  Src* s;
  int v;
  Obj(Src* x);
};
// FUNCTION: 0046f3d0
Obj::Obj(Src* x) : v(0), s(x) { v = *x->b; }
