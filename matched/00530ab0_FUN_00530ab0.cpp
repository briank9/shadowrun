// STATUS: MATCH
// NAME: VertexElement_Equal
// DOES: [Rendering] Returns whether two entries of a vertex format are equal (two 16-bit values and four bytes).
struct Key { unsigned short a; unsigned short b; unsigned char c, d, e, f; };

// FUNCTION: 00530ab0
int Key_Equal(const Key* x, const Key* y) {
  return x->a == y->a && x->b == y->b && x->c == y->c && x->d == y->d && x->e == y->e && x->f == y->f;
}
