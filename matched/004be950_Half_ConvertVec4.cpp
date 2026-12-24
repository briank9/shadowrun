// STATUS: MATCH
// DOES: [Math] Turns four small 16-bit numbers into normal ones.
// NAME: Half4_ToVec4
struct __declspec(align(16)) Vec4 { float x, y, z, w; };

__forceinline float HalfToFloat(unsigned short hs) {
  unsigned h = hs;
  unsigned m = h & 0x3ff;
  int e;
  if (hs & 0x7c00) {
    e = (h >> 10) & 0x1f;
  } else if (m) {
    e = 1;
    do { m += m; e--; } while (!(m & 0x400));
    m &= 0x3ff;
  } else {
    e = -112;
  }
  union { unsigned u; float f; } r;
  r.u = ((h & 0xffff8000) << 3 | m) << 13 | (e + 112) << 23;
  return r.f;
}

// FUNCTION: 004be950
Vec4 Half_ConvertVec4(const unsigned short* in) {
  Vec4 r;
  r.x = HalfToFloat(in[0]);
  r.y = HalfToFloat(in[1]);
  r.z = HalfToFloat(in[2]);
  r.w = HalfToFloat(in[3]);
  return r;
}
