// STATUS: MATCH
// DOES: [Containers] Returns the value stored under a 4-byte key, or a given other value when it is missing.
// NAME: hkPointerMap32_GetWithDefault
struct HT {
  unsigned* keys;
  int pad;
  unsigned mask;
  int Find(unsigned key, int def);
};
// FUNCTION: 00a4cd40
int __thiscall HT::Find(unsigned key, int def) {
  unsigned m = mask;
  unsigned* k = keys;
  unsigned i = (key >> 4) * 0x9e3779b1 & m;
  unsigned c = k[i];
  while (c != 0) {
    if (c == key) return (int)k[mask + 1 + i];
    i = (i + 1) & m;
    c = k[i];
  }
  return def;
}