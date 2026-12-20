// STATUS: MATCH
extern "C" __declspec(dllimport) int __cdecl sscanf(const char* s, const char* fmt, ...);
extern unsigned g_Default;
struct Obj { unsigned value; int flag; Obj* Init(const char* s); };
// FUNCTION: 0062fb80
Obj* Obj::Init(const char* s) {
  value = g_Default; flag = 0;
  unsigned a, b, c;
  if (sscanf(s, "%d.%d.%d.%d", &s, &a, &b, &c) == 4) { flag = 0; value = (((unsigned)s << 8 | a) << 8 | b) << 8 | c; }
  return this;
}
