// STATUS: MATCH
// DOES: [Network] Clears the list of awaited packets: its range, its count and the 128 marks.
// FLAGS: /O2 /Gy
void* w_memset(void* dst, int c, unsigned n);
struct A2 { int a, b; __forceinline void Z() { a = 0; b = 0; } };
struct S { A2 p, q; int f4; char buf[0x80]; void F(); };
// FUNCTION: 0066b800
void S::F() { p.Z(); q.Z(); w_memset(buf, 0, sizeof(buf)); f4 = 0; }
