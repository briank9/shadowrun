// STATUS: 38.1% lexicographic unsigned compare: cl lays out the a!=a' test with jae/jne differently than the original
struct Key2 {
  unsigned a;
  unsigned b;
};

// FUNCTION: 006f4f90
int __cdecl Key2_Less(const Key2* x, const Key2* y) {
  if (x->a < y->a) return 1;
  if (x->a == y->a) {
    if (x->b < y->b) return 1;
    return 0;
  }
  return 0;
}
