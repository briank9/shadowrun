// STATUS: MATCH
// DOES: [Debug] Creates a random test case of whole numbers: a lower and an upper limit and a value between them.
int Rand_NextWord();                         // 0x487f60
extern const float g_randScale;              // 0x126e4b8
struct RangePair {
  int lo, hi, value;
  RangePair* Roll();
};

// FUNCTION: 0049e750
RangePair* RangePair::Roll()
{
  lo = -Rand_NextWord();
  hi = Rand_NextWord();
  int k = Rand_NextWord() % 10 + 1;
  k = k * k;
  lo *= k;
  hi *= k;
  if (lo >= hi) lo -= 10;
  float u = (float)(Rand_NextWord() & 0xffffff) * g_randScale;
  value = (int)(u * (float)(hi - lo) + (float)lo);
  return this;
}
