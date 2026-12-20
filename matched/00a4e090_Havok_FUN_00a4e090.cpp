// FLAGS: /O2 /Gy
static inline char Cv(char c) { if (c >= 'A' && c <= 'Z') return c + 32; return c; }
// FUNCTION: 00a4e090
char* F(char* s) { if (*s == 0) return s; char* p = s; do { *p = Cv(*p); ++p; } while (*p); return s; }
