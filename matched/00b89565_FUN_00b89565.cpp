// FLAGS: /O1 /Gy
// STATUS: MATCH
struct C16_00b89565 { int a, b, c, d; };
struct Src_00b89565 { char pad_0[0x44]; C16_00b89565 v; int Copy(C16_00b89565* out); };
// FUNCTION: 00b89565
int Src_00b89565::Copy(C16_00b89565* out) { *out = v; return 0; }
