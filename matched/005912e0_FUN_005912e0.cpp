// STATUS: MATCH
// DOES: [Core] Copies the bit that one bit iterator stands on to the bit of another one.
struct BitSrc_5912e0 {
  unsigned int* p;
  int bit;
};
struct BitDst_5912e0 {
  unsigned int* dst;
  int bit;
  void Apply(BitSrc_5912e0* s);
};
// FUNCTION: 005912e0
void BitDst_5912e0::Apply(BitSrc_5912e0* s) {
  if (*s->p & (1u << s->bit)) {
    *dst |= 1u << bit;
  } else {
    *dst &= ~(1u << bit);
  }
}
