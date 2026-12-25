// STATUS: MATCH
// DOES: [Debug] Creates a random test case of floats: a lower limit from -1 to 0, an upper limit from 0 to 1 and a value between them.
int Rand_NextWord();                         // 0x487f60
extern const float g_randScale;              // 0x126e4b8
inline float RandF() { return (float)(Rand_NextWord() & 0xffffff) * g_randScale; }
struct RangeF {
  float lo, hi, value;
  RangeF* Roll();
};

// FUNCTION: 0049e7f0
RangeF* RangeF::Roll()
{
  lo = -RandF();
  hi = RandF();
  value = RandF() * (hi - lo) + lo;
  return this;
}
