// STATUS: MATCH
// DOES: [HUD] Draws a picture of the HUD with the shared value at 0x1102150 and a given texture.
// FLAGS: /O2 /Gy
extern char g[];
struct S { void In(int, const void*, int, int, int, int, float); void F(int a, int b, int c, int d, int e, float f); };
// FUNCTION: 0079d590
void S::F(int a, int b, int c, int d, int e, float f) { In(a, g, d, b, c, e, f); }
