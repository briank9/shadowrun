// STATUS: MATCH
// FLAGS: /O2 /Gy
extern char g[];
struct S { void In(int, const void*, int, int, int, float); void F(int a, int b, int c, int d, float f); };
// FUNCTION: 0079d560
void S::F(int a, int b, int c, int d, float f) { In(a, g, d, b, c, f); }
