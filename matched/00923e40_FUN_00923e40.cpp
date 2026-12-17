// STATUS: MATCH
// FUNCTION: 00923e40
__declspec(noreturn) void ThrowLenU();
struct VecU {
  int pad_0;
  unsigned* b; unsigned* e; unsigned* c;
  unsigned* Alloc(unsigned n);
  bool Reserve(unsigned n);
};

bool VecU::Reserve(unsigned n) {
  b = 0; e = 0; c = 0;
  if (n == 0) return false;
  if (n > 0x3fffffff) ThrowLenU();
  unsigned* p = Alloc(n);
  b = p; e = p; c = p + n;
  return true;
}
