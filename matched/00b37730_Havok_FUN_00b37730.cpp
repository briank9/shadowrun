// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /GS-
// DOES: [Math] Fills a vector with a random number in a range, the same for all three parts.
// NAME: hkRandom_vectorFromSeed_00b37730
struct Vec3 { float x, y, z; };
// FUNCTION: 00b37730
void __cdecl RandVec(int seed, float lo, float hi, Vec3* out) {
  int r = (0x3039 - seed * 0x3e39b193) & 0x7fffffff;
  float t = (float)(r * (1.0 / 2147483648.0));
  float v = (hi - lo) * (lo + t);
  out->x = v;
  out->y = v;
  out->z = v;
}
