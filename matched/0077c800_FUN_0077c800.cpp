// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
extern int g_1277b08; extern int g_1277b0c;
struct S { char pad[0x1d8]; int a; int b; unsigned char f; void Set(); };
// FUNCTION: 0077c800
void S::Set() { f = 1; a = g_1277b08; b = g_1277b0c; }
