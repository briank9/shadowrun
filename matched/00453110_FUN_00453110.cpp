// STATUS: 25.9%
// FLAGS: /O1 /Gy /MD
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
