// STATUS: 96.9% (32 bytes): only the conditional jne lands on the second and instead of the first; the 2nd and is folded by cl when written plainly
struct Tb {
  char pad_0[0xa];
  unsigned short e[1];
  int Get(int i, int k);
};
// FUNCTION: 00acce50
int Tb::Get(int i, int k) {
  int v = e[i]; int t = v >> 14; if (k == t) v = (v >> 7) & 0x7f; return v & 0x7f;
}
