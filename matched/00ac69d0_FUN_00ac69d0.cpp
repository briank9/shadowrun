// STATUS: MATCH
struct Q_00ac69d0 { char pad_0[0x13d]; unsigned char b13d, b13e, b13f; void Step(); };
// FUNCTION: 00ac69d0
void Q_00ac69d0::Step() {
  unsigned char d = 1;
  b13f += d;
  unsigned char al = b13f;
  if (((unsigned)(al - 4) & 7) == 0) b13d ^= d;
  if ((al & 7) == 0) b13d ^= 2;
  if ((al & 0xf) == 0) { d = (unsigned char)(d - b13e); b13f = 0; b13e = d; }
}
