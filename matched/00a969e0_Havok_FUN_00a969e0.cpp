// STATUS: 71.0% eax/edx role swap: original keeps value in edx, pointer in eax; volatile read of arg tried, joins/forms tried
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
