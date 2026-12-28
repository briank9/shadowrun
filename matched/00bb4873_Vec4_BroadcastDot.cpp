// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Math] Works out the dot product of two 2D vectors and puts it into all four parts.
// NAME: XMVector2Dot
// FUNCTION: 00bb4873
struct Vec4 { float x, y, z, w; };
Vec4* __stdcall Vec4_BroadcastDot(Vec4* p, Vec4 a, Vec4 b)
{
    float r = a.x * b.x + a.y * b.y;
    p->w = r;
    p->z = r;
    p->y = r;
    p->x = r;
    return p;
}
