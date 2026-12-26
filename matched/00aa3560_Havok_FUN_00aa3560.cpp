// STATUS: MATCH
// FLAGS: /O2 /Gy /GS- /EHs-c-
// DOES: [Animation] Packs a row of numbers: the first ones as full 4-byte values, the others with a few bits each between the smallest and the largest.
// NAME: Quantization_PackFloats
typedef float hkReal; typedef unsigned char hkUint8; typedef unsigned int hkUint32;
template<class T> __forceinline T hkMin2(T a, T b) { return a < b ? a : b; }
struct FloatPacker {
  hkUint8 m_bits;        // 0x0
  hkUint8 m_numRaw;      // 0x1
  char pad2[2];
  hkReal m_range;        // 0x4
  hkReal m_min;          // 0x8
};
// FUNCTION: 00aa3560
void packFloats(const hkReal* in, int numFloats, const FloatPacker& p, hkUint8* out)
{
  for (int k = 0; k < p.m_numRaw; k++) {
    union { hkReal f; hkUint32 u; } v; v.f = in[k];
    hkUint32 bits = v.u;
    *out++ = (hkUint8)bits;
    *out++ = (hkUint8)(bits >> 8);
    *out++ = (hkUint8)(bits >> 16);
    *out++ = (hkUint8)(bits >> 24);
  }
  const hkUint32 levels = 1 << p.m_bits;
  int bitPos = 0;
  hkUint32 acc = 0;
  for (hkUint32 n = p.m_numRaw; n < (hkUint32)numFloats; n++) {
    hkReal norm = (in[n] - p.m_min) / p.m_range;
    if (p.m_range < 1.1920928955078125e-07f) norm = 0.0f;
    hkUint32 q = hkUint32(norm * levels); if (q > levels - 1) q = levels - 1;
    acc |= q << bitPos; bitPos += p.m_bits;
    if (bitPos > 15) {
      *out++ = (hkUint8)acc;
      *out++ = (hkUint8)(acc >> 8);
      acc >>= 16;
      bitPos -= 16;
    }
  }
  if (bitPos > 0) {
    *out++ = (hkUint8)acc;
    if (bitPos > 8) *out++ = (hkUint8)(acc >> 8);
  }
}
