// STATUS: MATCH
struct Target {
  void Method(unsigned* p, int n);
};
// FUNCTION: 0051fcc0
void Wrap_MaskLowAndStore8(Target* t, unsigned* src) {
  unsigned v = *src;
  t->Method(&v, 8);
}
