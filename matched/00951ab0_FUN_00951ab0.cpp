// STATUS: 32.8% argument load order: original loads b into edx before taking &b and reloads a after the push; branch layout same
bool __stdcall Helper951970(int a, unsigned v, unsigned* p);
// FUNCTION: 00951ab0
void __stdcall F951ab0(int a, unsigned b, unsigned* out) {
  if (!Helper951970(a, b, &b)) return;
  if (b == 0x80000000u) *out = 0x80000000u;
  else *out = b;
}
