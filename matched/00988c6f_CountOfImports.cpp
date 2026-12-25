// STATUS: MATCH
// DOES: [Core] Counts the entries of a table that ends with a zero; part of loading a DLL when it is first needed.
// FLAGS: /O1 /Gy
// FUNCTION: 00988c6f
int __stdcall CountOfImports(int* p) { int n = 0; if (*p != n) { do { p++; n++; } while (*p != 0); } return n; }
