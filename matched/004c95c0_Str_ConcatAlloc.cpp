// STATUS: MATCH
// DOES: [Core] Joins two narrow texts into a new one.
// NAME: Text_Concat
// String(const char* a, const char* b) concatenating constructor (same family as 004c9760): state 0 = RefBuf at +0.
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
  String(const char* a, const char* b);
};

// FUNCTION: 004c95c0
String::String(const char* a, const char* b) {
  buf.p = 0;
  unsigned int na = a ? strnlen(a, 0x7fffffff) : 0;
  unsigned int nb = b ? strnlen(b, 0x7fffffff) : 0;
  unsigned int n = na + nb + 1;
  buf.Alloc(n);
  *buf.p = 0;
  size = n;
  owned = true;
  if (a)
    memcpy_s(buf.p, n, a, na);
  if (b)
    memcpy_s(buf.p + na, n - na, b, nb);
  buf.p[na + nb] = 0;
}
