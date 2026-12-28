// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Text] Changes all letters of a text to capitals, in place.
// NAME: hkString_strUpr_00a4e0c0
static inline char Cv(char c) { if (c >= 'a' && c <= 'z') return c - 32; return c; }
// FUNCTION: 00a4e0c0
char* F(char* s) { if (*s) { char* p = s; do { *p = Cv(*p); ++p; } while (*p); } return s; }
