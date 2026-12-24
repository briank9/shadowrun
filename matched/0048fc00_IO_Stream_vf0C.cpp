// STATUS: MATCH
// DOES: [Data] Reads one line of text from a stream.
// NAME: IO::Stream::ReadLine
typedef unsigned int size_t;
extern "C" __declspec(dllimport) int __cdecl mbstowcs_s(size_t* conv, wchar_t* dst, size_t n, const char* src, size_t cnt);
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual void v8(); virtual void v9();
  virtual bool ReadW(wchar_t* c);
  virtual bool ReadC(char* c);
  bool ReadLine(wchar_t** out, unsigned n, bool wide);
};
extern char g_lineBuf[];

// FUNCTION: 0048fc00
bool Stream::ReadLine(wchar_t** out, unsigned n, bool wide)
{
  wchar_t c;
  char cc;
  if (wide) {
    if (!ReadW(&c)) return false;
    wchar_t* p = *out;
    unsigned i = 0;
    while (i < n) {
      p[i] = c;
      if (c == L'\n') {
        if (i > 0 && p[i - 1] == L'\r') i--;
        break;
      }
      i++;
      if (!ReadW(&c)) break;
    }
    if (i < n) { p[i] = 0; return true; }
    p[i - 1] = 0;
    return false;
  } else {
    if (!ReadC(&cc)) return false;
    unsigned i = 0;
    while (i < n) {
      g_lineBuf[i] = cc;
      if (cc == '\n') {
        if (i > 0 && g_lineBuf[i - 1] == '\r') i--;
        break;
      }
      i++;
      if (!ReadC(&cc)) break;
    }
    if (i < n) {
      size_t conv;
      g_lineBuf[i] = 0;
      mbstowcs_s(&conv, *out, n, g_lineBuf, i + 1);
      return true;
    }
    size_t conv2;
    g_lineBuf[i - 1] = 0;
    mbstowcs_s(&conv2, *out, n, g_lineBuf, i);
    return false;
  }
}
