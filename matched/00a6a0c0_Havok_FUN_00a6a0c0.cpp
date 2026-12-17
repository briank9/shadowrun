// STATUS: 95.3% the out pointer is loaded into ecx instead of eax before setne; store form not reproduced
struct BitSet { unsigned int base; unsigned int words[1]; };
// FUNCTION: 00a6a0c0
void __stdcall Havok_BitTest(unsigned char* out, BitSet* p, unsigned int x) {
  unsigned int q = x / 31;
  unsigned int r = x % 31;
  unsigned int bit = 1u << r;
  *out = (p->words[p->base + q] & bit) != 0;
}
