// STATUS: MATCH
// DOES: [Havok] Finds the range of a row of floats and stores the bit count, offset, scale and minimum used to pack them.
// FLAGS: /O2 /Gy /GS- /EHs-c-
typedef float hkReal;
static __declspec(noinline) void findMinMax(const hkReal* data, int n, hkReal& minOut, hkReal& maxOut)
{
  if (n <= 0) { minOut = maxOut = 0.0f; return; }
  minOut = data[0];
  maxOut = data[0];
  for (int i = 0; i < n; i++)
  {
    const double v = data[i];
    if (v < minOut) minOut = data[i];
    else if (v > maxOut) maxOut = data[i];
  }
}
struct Q { unsigned char m_bits; unsigned char m_off; float m_scale; float m_min; };
// FUNCTION: 00aa3500
extern "C" void Quant_ScaleFromRange(const hkReal* data, int n, Q* q, int bits, int off)
{
  hkReal mi, ma;
  q->m_off = (unsigned char)off;
  findMinMax(data + off, n - off, mi, ma);
  q->m_min = mi;
  q->m_scale = ma - mi;
  if (bits >= 1 && bits <= 16) q->m_bits = (unsigned char)bits; else q->m_bits = 8;
}
