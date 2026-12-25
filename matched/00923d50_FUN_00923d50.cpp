// STATUS: MATCH
// DOES: [Containers] Sets up an empty growable list with room for n entries of 48 bytes; returns false when n is 0.
struct E48 { int a[12]; };
E48* __stdcall AllocE48(unsigned n);
void ThrowLength();
// FUNCTION: 00923d50
struct VecE48 {
  int pad0;
  E48* b;
  E48* e;
  E48* c;
  bool AllocCount(unsigned n);
};
bool VecE48::AllocCount(unsigned n) {
  b = 0;
  e = 0;
  c = 0;
  if (n == 0) return false;
  if (n > 0x5555555) ThrowLength();
  E48* p = AllocE48(n);
  b = p;
  e = p;
  c = p + n;
  return true;
}
