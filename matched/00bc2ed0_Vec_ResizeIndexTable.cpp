// STATUS: MATCH
// DOES: [Containers] Sets the number of values of a sorter; when it changed the order starts from 0, 1, 2 again.
// NAME: RadixSort_SetCount
struct IdxTab {
  char p0[0x10];
  unsigned* f10;
  unsigned f14;
  char p1[8];
  unsigned f20;
  void Resize(unsigned n);
  void Grow(unsigned n);
};

// FUNCTION: 00bc2ed0
void IdxTab::Resize(unsigned n) {
  if (n == f20)
    return;
  if (n > f14) {
    Grow(n);
    return;
  }
  f20 = n;
  for (unsigned i = 0; i < f20; ++i)
    f10[i] = i;
}
