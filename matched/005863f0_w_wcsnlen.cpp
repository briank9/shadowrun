// STATUS: 91.2% loop reg alloc differs (orig reuses esi for ptr, cx for c); tried wchar_t* and do-while variants, no gain
__declspec(dllimport) size_t __cdecl wcsnlen(const wchar_t* s, size_t maxlen);

struct WStrHolder {
  wchar_t* s;
  int w_wcsnlen(short c);
};

// FUNCTION: 005863f0
int WStrHolder::w_wcsnlen(short c) {
  int n = 0;
  size_t len = wcsnlen(s, 0x7fffffff);
  if (len != 0) {
    short* p = (short*)s;
    do {
      if (*p == c) {
        n = n + 1;
      }
      p = p + 1;
      len = len - 1;
    } while (len != 0);
  }
  return n;
}
