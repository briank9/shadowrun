// STATUS: 6.4% prefix compare: original keeps pushes before the s[0] check and a different loop layout
struct HStr {
  const char* data;
  // FUNCTION: 00a4e220
  void __thiscall PrefixMatch(unsigned char* out, const char* s);
};
void HStr::PrefixMatch(unsigned char* out, const char* s) {
  if (s[0] == 0) {
    *out = 1;
    return;
  }
  const char* d = data;
  int len = *(int*)(d - 0xc);
  int i = 0;
  do {
    if (i >= len || d[i] != s[i]) {
      *out = 0;
      return;
    }
    i++;
  } while (s[i] != 0);
  *out = 1;
}
