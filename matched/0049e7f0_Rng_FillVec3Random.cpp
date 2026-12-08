// STATUS: MATCH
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
