// FLAGS: /O1 /Oy- /hotpatch /Gy
typedef unsigned short wch;
// FUNCTION: 00a129a0
int __stdcall F(const wch* p, unsigned n, unsigned* o) { int hr = 0; unsigned m = n; while (n != 0 && *p != 0) { p++; n--; } if (n == 0) { hr = 0x80070057; } else { if (o) *o = m - n; } return hr; }
