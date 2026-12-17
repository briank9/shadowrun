// STATUS: MATCH
struct Key { unsigned short a; unsigned short b; unsigned char c, d, e, f; };

// FUNCTION: 00530ab0
int Key_Equal(const Key* x, const Key* y) {
  return x->a == y->a && x->b == y->b && x->c == y->c && x->d == y->d && x->e == y->e && x->f == y->f;
}
