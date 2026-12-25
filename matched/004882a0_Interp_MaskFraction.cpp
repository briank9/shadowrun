// STATUS: MATCH
// DOES: [Math] Turns a packed value of the given number of bits back into a float between a lower and an upper limit.
// FLAGS: /O2 /Gy /EHsc

// FUNCTION: 004882a0
float Interp_MaskFraction(float value, float a, float b, int bits)
{
  if (bits == 32)
    return value;
  unsigned int mask = 0xffffffffu >> (32 - bits);
  unsigned int v = *(unsigned int*)&value & mask;
  if (v == 0)
    return a;
  if (v == mask)
    return b;
  float t = (float)v / (float)mask;
  float d = b - a;
  return a + t * d;
}
