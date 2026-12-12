// STATUS: 97.1% final add edx,eax vs add eax,edx (m+i operand order)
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
    if (c == key) return *(int*)((char*)k + 4 + (m + i) * 4);
    i = (i + 1) & m;
    c = k[i];
  }
  return def;
}