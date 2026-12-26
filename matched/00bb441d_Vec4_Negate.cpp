// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Math] Changes the sign of the four parts of a vector.
// NAME: XMVectorNegate
// FUNCTION: 00bb441d
void __stdcall Vec4_Negate(float* p, float a, float b, float c, float d)
{
    p[0] = -a;
    p[1] = -b;
    p[2] = -c;
    p[3] = -d;
}
