// STATUS: MATCH
// DOES: [Core] Counts how often a character appears in a text.
// NAME: SharedWString_CountChar
__declspec(dllimport) unsigned __cdecl wcsnlen(const wchar_t* s, unsigned maxlen);

struct WStrHolder {
  wchar_t* s;
  wchar_t* Str() { return s; }
  int w_wcsnlen(short c);
};

// FUNCTION: 005863f0
int WStrHolder::w_wcsnlen(short c) {
  int n = 0;
  unsigned len = wcsnlen(Str(), 0x7fffffff);
  if (len > 0) {
    short* p = (short*)Str();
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
