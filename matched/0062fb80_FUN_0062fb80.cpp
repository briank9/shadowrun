// STATUS: MATCH
// DOES: [Network] Reads a version number of four parts, such as 1.2.3.4, into one 32-bit number; keeps the standard value if the text has another form.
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
