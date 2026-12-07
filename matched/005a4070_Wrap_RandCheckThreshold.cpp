// STATUS: 94.9% lea/push use edx in the original, ecx here (register choice; tried pointer local, double local, copied float param)
// FUNCTION: 005a4070
void __stdcall Rand_CheckCachedThreshold(float* p, float v);

void __stdcall Wrap_RandCheckThreshold(double* p, float f) {
  float v = (float)*p;
  Rand_CheckCachedThreshold(&v, f);
}
