// STATUS: MATCH
// FLAGS: /O1 /Gy
// FUNCTION: 00988c6f
int __stdcall CountOfImports(int* p) { int n = 0; if (*p != n) { do { p++; n++; } while (*p != 0); } return n; }
