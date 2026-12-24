// STATUS: MATCH
// DOES: [App] Splits the command line of the game into at most 100 words; text in quotes stays together.
typedef unsigned int size_t;
extern "C" __declspec(dllimport) size_t __cdecl strnlen(const char* s, size_t n);
extern "C" __declspec(dllimport) void* __cdecl malloc(size_t n);
extern "C" __declspec(dllimport) int __cdecl strcpy_s(char* d, size_t n, const char* s);

struct CmdLine {
  char* argv[100];
  int argc;     // 190
  int cur;      // 194
  char* buf;    // 198
  CmdLine* Tokenize(const char* s);
};

// FUNCTION: 0070c440
CmdLine* CmdLine::Tokenize(const char* s) {
  size_t n = strnlen(s, 0x7fffffff) + 1;
  buf = (char*)malloc(n);
  strcpy_s(buf, n, s);
  char* p = buf;
  argc = 0;
  cur = 0;
  while (*p != 0 && cur < 100) {
    while (*p == ' ') p++;
    char c = *p;
    if (c == '"' || c == '\'') {
      p++;
      argv[cur] = p;
      while (*p != c && *p != 0) p++;
      if (*p == c) { *p = 0; p++; cur++; }
    } else {
      argv[cur] = p;
      while (*p != ' ' && *p != 0) p++;
      if (*p == ' ') { *p = 0; p++; }
      cur++;
    }
  }
  argc = cur;
  cur = 0;
  return this;
}
