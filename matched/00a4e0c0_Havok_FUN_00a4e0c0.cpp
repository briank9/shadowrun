// FLAGS: /O2 /Gy
static inline char Cv(char c) { if (c >= 'a' && c <= 'z') return c - 32; return c; }
// FUNCTION: 00a4e0c0
char* F(char* s) { if (*s) { char* p = s; do { *p = Cv(*p); ++p; } while (*p); } return s; }
