// STATUS: 82.9% push ebp frame ok; original stores the result in a slot at ebp+0x28 (past the args), ours in an arg slot
// FLAGS: /O1 /Oy- /Gy
// FUNCTION: 00bb4873
void __stdcall Vec4_BroadcastDot(float* p, float a, float b, int c, int d, float e, float f)
{
    float r = f * b + e * a;
    p[3] = r;
    p[2] = r;
    p[1] = r;
    p[0] = r;
}
