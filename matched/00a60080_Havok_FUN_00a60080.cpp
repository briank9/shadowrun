// STATUS: MATCH
// FUNCTION: 00a60080
unsigned char* Fn_a60080(unsigned char* base, unsigned idx) {
  unsigned char* p = base + (idx << 9);
  return p + (((unsigned)p[1] << 8) | (unsigned)p[2]);
}
