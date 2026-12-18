// FLAGS: /O1 /Oy- /Gy
// FUNCTION: 00bb489c
struct Vec4 { float x, y, z, w; };
void __stdcall Vec4_SetAllScalar(Vec4* p, Vec4 a, Vec4 b)
{
    float r = a.x * b.y - a.y * b.x;
    p->x = p->y = p->z = p->w = r;
}
