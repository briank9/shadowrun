// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Text] Tells whether a text object ends with a given text.
// NAME: hkString_endsWith
#include <string.h>
struct hkBool { char m; inline hkBool(bool b) : m(b) {} };
struct O { const char* d; int L() const { return *(int*)(d - 12); } hkBool K(const char* s, int n) const { for (; *s; ++s, ++n) if (d[n] != *s) return false; return true; } hkBool F(const char* s) const; };
// FUNCTION: 00a4e2c0
hkBool O::F(const char* s) const { int n = L() - (int)strlen(s); if (n < 0) return false; for (int i = 0; s[i]; ++i) if (d[n + i] != s[i]) return false; return true; }
