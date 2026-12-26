// STATUS: MATCH (static reg-ABI helper: s in eax, by-value C k on stack; J_ join on k.c loads dl first)
// FLAGS: /O2 /Gy
// DOES: [Text] Finds a character in a text, or returns null.
// NAME: FindChar_00c1cb30
// FUNCTION: 00c1cb30 ?Find@@YAPADPADUC@@@Z
struct C { char c; };
template<class T> inline T J_(T x){ return x ? x : x; }
static __declspec(noinline) char* Find(char* s, C k) { char c = J_(k.c); char ch = *s; for (;;) { if (ch == c) return s; if (!ch) break; ch = *++s; } return 0; }
char* Use(char* s, char c) { C k = {c}; char* p = Find(s, k); C j = {'.'}; return p ? p : Find(s, j); }
