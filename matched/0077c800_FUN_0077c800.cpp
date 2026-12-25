// STATUS: MATCH
// DOES: [Core] Sets the byte at offset 0x1e0 of the object to 1, copies the global 32-bit value at 0x1277b08 to offset 0x1d8 of the object and copies the global 32-bit value at 0x1277b0c to offset 0x1dc of the object.
// FLAGS: /O2 /Gy /EHsc
extern int g_1277b08; extern int g_1277b0c;
struct S { char pad[0x1d8]; int a; int b; unsigned char f; void Set(); };
// FUNCTION: 0077c800
void S::Set() { f = 1; a = g_1277b08; b = g_1277b0c; }
