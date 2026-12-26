// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Math] Returns the squared length of a vector with two parts.
// NAME: XuiVec2_LengthSquared
// FUNCTION: 00b882f9
struct Vec2f { float x; float y; };
float __stdcall Math_LengthSquared2D_00b882f9(const Vec2f* v)
{
    float r = v->y * v->y + v->x * v->x;
    return r;
}
