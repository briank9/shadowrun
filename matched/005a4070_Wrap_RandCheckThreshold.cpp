// STATUS: MATCH
struct RandObj {
  void Rand_CheckCachedThreshold(float* p, float v);
  void Wrap_RandCheckThreshold(double* p, float f);
};

// FUNCTION: 005a4070
void RandObj::Wrap_RandCheckThreshold(double* p, float f) {
  float v = (float)*p;
  Rand_CheckCachedThreshold(&v, f);
}
