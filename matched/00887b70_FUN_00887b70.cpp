// STATUS: MATCH
struct PairF {
  float a;
  float b;
  __declspec(noinline) void Order(float* lo, float* hi);
};

// FUNCTION: 00887b70
__declspec(noinline) void PairF::Order(float* lo, float* hi)
{
  if (a < b) {
    *lo = a;
    *hi = b;
  } else {
    *lo = b;
    *hi = a;
  }
}
