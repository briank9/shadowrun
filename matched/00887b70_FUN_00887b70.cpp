// STATUS: MATCH
// DOES: [Math] Hands out the two floats of the object in order: the smaller one through the first argument, the larger one through the second.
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
