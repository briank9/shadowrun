// FLAGS: /O2 /Gy
// FUNCTION: 00c1cb30 ?Find@@YAPADPADUC@@@Z
struct C { char c; };
static __declspec(noinline) char* Find(char* s, C k) { char ch = *s; for (;;) { if (ch == k.c) return s; if (!ch) break; ch = *++s; } return 0; }
char* Use(char* s, char c) { C k = {c}; char* p = Find(s, k); C j = {'.'}; return p ? p : Find(s, j); }
