// STATUS: MATCH
// DOES: [Core] Makes a narrow text from at most a given number of characters.
// NAME: Text_FromCharsLimited
// String(const char*, unsigned maxLen) constructor. EH unwind map (FuncInfo 0x1058be4): state 0 = member at +0
// (refcounted buffer, dtor thunk 0x40152d).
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
  String(const char* s, unsigned int maxLen);
};

// FUNCTION: 004c98c0
String::String(const char* s, unsigned int maxLen) {
  buf.p = 0;
  if (s) {
    unsigned int n = strnlen(s, 0x7fffffff) + 1;
    if (n > maxLen + 1) n = maxLen + 1;
    buf.Alloc(n);
    *buf.p = 0;
    size = n;
    owned = true;
    memcpy_s(buf.p, n, s, n);
    buf.p[n - 1] = 0;
  }
}
