// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Math] Returns the scalar product of two vectors with two parts.
// NAME: XuiVec2_Dot
// FUNCTION: 00b88318
struct Vec2f { float x; float y; };
float __stdcall Vec2_Dot(const Vec2f* a, const Vec2f* b)
{
    float r = a->y * b->y + a->x * b->x;
    return r;
}
