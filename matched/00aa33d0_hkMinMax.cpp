// STATUS: MATCH
// FLAGS: /O2 /Gy /GS- /EHs-c-
// DOES: [Animation] Works out offset and range for packing a row of numbers; 8 bits when the wanted number is not between 1 and 16.
// NAME: Quantization_FromMinMax
typedef float hkReal;
// FUNCTION: 00aa33d0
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
extern "C" void caller(const hkReal* data, int n, Q* q, int bits, int off)
{
  hkReal mi, ma;
  q->m_off = (unsigned char)off;
  findMinMax(data + off, n - off, mi, ma);
  q->m_min = mi;
  q->m_scale = ma - mi;
  if (bits < 1 || bits > 16) bits = 8;
  q->m_bits = (unsigned char)bits;
}
