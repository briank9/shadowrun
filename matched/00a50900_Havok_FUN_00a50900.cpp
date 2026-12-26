// STATUS: MATCH
// DOES: [Text] Constructor of a text object from a text (passes on to the real one).
// NAME: hkString_ctor_00a50900
// Havok_FUN_00a50900 (00a50900)
extern "C" int __cdecl f_a4e000(const char* s);
extern "C" void* __cdecl f_a4e450(int n);
extern "C" void __cdecl f_a4e0f0(void* dst, const char* src, int n);
extern int g_0195b90c;
extern char g_0195b910;
struct hkString {
  char* m_str;
  hkString* ctor(const char* s) {
    if (s) {
      int len = f_a4e000(s);
      char* buf = (char*)f_a4e450(len) + 12;
      m_str = buf;
      f_a4e0f0(buf, s, len + 1);
    } else {
      ++g_0195b90c;
      m_str = &g_0195b910;
    }
    return this;
  }
};
// FUNCTION: 00a50900 ?ctor@hkString@@QAEPAU1@PBD@Z
hkString* fn(hkString* o, const char* s) { return o->ctor(s); }
