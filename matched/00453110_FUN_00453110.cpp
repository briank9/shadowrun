// STATUS: 24.1% original tests *a first (je to the call branch) and loads b0 into cl with xor eax before sete; ours returns the bool with the wrong setcc/xor shape. Partial.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
int __cdecl Mem636b90(const void* a, const void* b, unsigned n);
struct X453 {
  unsigned char b0;
  bool Test(const unsigned char* a);
};

// FUNCTION: 00453110
bool X453::Test(const unsigned char* a) {
  if (*a != 0) return b0 == 0 ? true : false;
  int r = Mem636b90(a + 2, &b0 + 2, 16);
  return r != 0 ? true : false;
}
