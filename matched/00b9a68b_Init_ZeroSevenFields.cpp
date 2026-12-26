// STATUS: MATCH - old hacks removed, natural source form
// FLAGS: /O1 /Gy
// DOES: [UI] Sets a timeline key (28 bytes) to zero.
// NAME: XuiKeyRecord_Clear
// FUNCTION: 00b9a68b
struct P2 { float x, y; P2(float a, float b) : x(a), y(b) {} };
struct S7 { int a, b; P2 c; P2 e; int g; };
void __stdcall Init_ZeroSevenFields(S7* p)
{
    p->a = 0; p->b = 0; p->c = P2(0.0f, 0.0f); p->e = P2(0.0f, 0.0f); p->g = 0;
}
