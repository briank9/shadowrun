// STATUS: MATCH
// DOES: [Containers] Sets up an empty growable list with room for n entries of 4 bytes; returns false when n is 0.
// FUNCTION: 008e2ab0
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
