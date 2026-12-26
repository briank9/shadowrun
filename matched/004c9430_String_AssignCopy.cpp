// STATUS: MATCH
// DOES: [Core] Copies a narrow text into a shared text.
// NAME: Text_FromChars
// String(const char*) constructor. EH unwind map (FuncInfo 0x1058adc): state 0 = member at +0 (refcounted
// buffer, dtor thunk 0x40152d -> 0x4021d0).
extern "C" __declspec(dllimport) unsigned int __cdecl strnlen(const char* s, unsigned int maxlen);
extern "C" __declspec(dllimport) int __cdecl memcpy_s(void* dst, unsigned int dstSize, const void* src, unsigned int count);

struct RefBuf {
  char* p;
  ~RefBuf();
  void Alloc(unsigned int n);   // 0x4118c0
};

struct String4c9430 {
  RefBuf buf;
  unsigned int size;
  bool owned;
  String4c9430(const char* s);
};

// FUNCTION: 004c9430
String4c9430::String4c9430(const char* s) {
  buf.p = 0;
  if (s) {
    unsigned int n = strnlen(s, 0x7fffffff) + 1;
    buf.Alloc(n);
    *buf.p = 0;
    size = n;
    owned = true;
    memcpy_s(buf.p, n, s, n);
  }
}
