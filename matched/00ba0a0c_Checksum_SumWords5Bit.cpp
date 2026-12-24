// STATUS: MATCH
// FLAGS: /O1 /Gy
// FUNCTION: 00ba0a0c
int __stdcall F(const unsigned short* p) { unsigned s = 0; const unsigned short* q = p; while (*q != 0) { s = s + *q; ++q; } return s & 0x1f; }
