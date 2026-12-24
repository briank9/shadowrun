// STATUS: MATCH
// DOES: [Core] Copies a narrow text and adds one character at the end.
// NAME: Text_WithSuffixChar
// String(const char*, char suffix) constructor (same family as 004c98c0): state 0 = RefBuf member at +0.
extern "C" __declspec(dllimport) unsigned int __cdecl strnlen(const char* s, unsigned int maxlen);
extern "C" __declspec(dllimport) int __cdecl memcpy_s(void* dst, unsigned int dstSize, const void* src, unsigned int count);

struct RefBuf {
  char* p;
  ~RefBuf();
  void Alloc(unsigned int n);   // 0x4118c0
};

struct String {
  RefBuf buf;
  unsigned int size;
  bool owned;
  String(const char* s, char suffix);
};

// FUNCTION: 004c9760
String::String(const char* s, char suffix) {
  buf.p = 0;
  unsigned int n = s ? strnlen(s, 0x7fffffff) + 2 : 2;
  buf.Alloc(n);
  *buf.p = 0;
  size = n;
  owned = true;
  if (s)
    memcpy_s(buf.p, n, s, n - 2);
  buf.p[n - 2] = suffix;
  buf.p[n - 1] = 0;
}
