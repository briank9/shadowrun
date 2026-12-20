// STATUS: 71.0% baseline verified; tested 3 variants (22.6%-54.8%)
struct BitSet {
  unsigned* words;
  void SetBit(int i);
};

// FUNCTION: 00a969e0 ?SetBit@BitSet@@QAEXH@Z
void BitSet::SetBit(int i) {
  int v = *(volatile int*)&i;
  unsigned* w = words;
  w[v >> 5] |= 1u << (v & 31);
}
